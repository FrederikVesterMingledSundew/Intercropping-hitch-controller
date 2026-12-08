#ifndef ACTUATOR_Hpp
#define ACTUATOR_Hpp

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

#include "pico/stdlib.h"
#include "hardware/sync.h"
#include "hardware/flash.h"
#include "pico/time.h"
#include "actuator.h"

#define ACCEPTED_MIN_LENGTH_DIFF 0.001 //accept 1mm from target
#define MAX_TIME_RETRACTING 38 //300mm / 8mm i sekundet = 37.5 sekund
#define HALL_COUNT_MAX_TIMEOUT 0.5
#define SETTLING_TIMEOUT 0.5 //Seconds - set zero timeout
#define REVERSE_TIMEOUT 0.1 //Seconds before janking the motor the other way. To stop faulty drive activation

class Actuator {
public:
    Actuator(const char* name, uint pwm_pin, uint dir_pin, uint sleep_pin, uint fault_pin, uint hall_pin, float negLimit, float posLimit): _name(name), _pwm_pin(pwm_pin), _dir_pin(dir_pin), _sleep_pin(sleep_pin), _fault_pin(fault_pin), _hall_pin(hall_pin), _negativeLimit(negLimit), _positiveLimit(posLimit) {
        _slot = _instanceCount++;
    };
    Actuator(const Actuator&) = delete;
    Actuator& operator=(const Actuator&) = delete;
    bool begin()  {
        bool value = actuator_init(&_handle,
            _pwm_pin,
            _dir_pin,
            _sleep_pin,
            _fault_pin,
            _hall_pin
        );
        stop();
        enable(false);
        return value;
    }

    void hallReset() {
        actuator_hall_reset(&_handle);
    }
    
    void extend() {
        actuator_extend(&_handle);
    }

    void retract() {
        actuator_retract(&_handle);
    }

    void stop() {
        actuator_stop(&_handle);
    }

    void enable(const bool enable) {
        actuator_enable(&_handle, enable);
    }

    bool isEnabled() {
        return actuator_is_enabled(&_handle);
    }

    bool faultActive() {
        return actuator_fault_active(&_handle);
    }
    int32_t getHallCount() {
        return actuator_get_hall_count(&_handle);
    }
    float getPosition() {
        return actuator_get_position(&_handle) - _axisZero;
    }
    float getActuatorPosition() {
        return actuator_get_position(&_handle);
    }
    int8_t getDirection() {
        return actuator_get_direction(&_handle);
    }
    double secSinceBoot() { //Tid i sekunder siden bootup
        uint64_t now_us = time_us_64();
        return now_us / 1e6;
    }

    bool hasError() const { return _StateActuator == ActuatorState::ERROR; }
    const char* getErrorMessage() const { return _errorMessage; }
    void setError(const char* text) {
        snprintf(_errorMessage, sizeof(_errorMessage), "[ERROR %s]: %s", _name, text);
        _StateActuator = ActuatorState::ERROR;
    }

    const bool moveTo(float pos) {
        if(!isCalibrated() || !( _StateActuator == ActuatorState::IDLE || _StateActuator == ActuatorState::RUNNING )) {
            return false;
        }

        float machinePos = pos + _axisZero;
        if(machinePos < _negativeLimit || machinePos > _positiveLimit) {
            return false;
        }

        //stop actuator first before moving the other way
        float actuPos = getPosition();
        if(fabsf(actuPos - pos) > ACCEPTED_MIN_LENGTH_DIFF) {
            if(actuPos > pos && _movingState == StateMoving::EXTENDING) {
                stop();
                _movingState = StateMoving::IDLE;
                _StateActuator = ActuatorState::SETTLING;
                _settlingTimeout = time_us_64();
            }
            if(actuPos < pos && _movingState == StateMoving::RETRACTING) {
                stop();
                _movingState = StateMoving::IDLE;
                _StateActuator = ActuatorState::SETTLING;
                _settlingTimeout = time_us_64();
            }
        }

        _targetPos = pos;
        return true;
    }

    const bool setZero() {
        if(!isCalibrated()) {
            return false;
        }

        actuator_stop(&_handle);

        _StateActuator = ActuatorState::SET_ZERO;
        _settlingTimeout = time_us_64();
        _lastHallCount = getHallCount();

        return true;
    }

    const bool isCalibrated() {
        return _calibrationDone;
    }

    void update() {
        if(_lastState != _StateActuator) {
            onStateChange(_name, _StateActuator);
            _lastState = _StateActuator;
        }
        if (_StateActuator != ActuatorState::ERROR && faultActive()) {
            setError("Fault detected on drive");
        }
        switch(_StateActuator) {
            case ActuatorState::CALIBRATION_START: {
                enable(true);
                _calibrationStartTime = time_us_64();
                
                _lastHallCount = getHallCount();
                _lastHallCountTime = _calibrationStartTime;
                
                _StateActuator = ActuatorState::CALIBRATION_FIND_END;

                retract();
                break;
            }
            case ActuatorState::CALIBRATION_FIND_END: {
                if(((time_us_64() - _calibrationStartTime) / 1e6) > MAX_TIME_RETRACTING){
                    stop();
                    _calibrationDone = false;
                    setError("[ERROR]: Calibration timeout");
                    break;
                }
                else {
                    int32_t hallCount = getHallCount();
                    if(_lastHallCount != hallCount) {
                        _lastHallCount = hallCount;
                        _lastHallCountTime = time_us_64();
                    }
                    else if(((time_us_64() - _lastHallCountTime) / 1e6) >  HALL_COUNT_MAX_TIMEOUT) {
                        stop();
                        hallReset();
                        _calibrationDone = true;
                        _StateActuator = ActuatorState::CALIBRATION_EXTEND_TO_ZERO;
                    }

                }
                break;
            }
            case ActuatorState::CALIBRATION_EXTEND_TO_ZERO: {
                loadZero();
                _targetPos = 0.0;
                _StateActuator = ActuatorState::RUNNING;
                break;
            }
            case ActuatorState::SET_ZERO: {
                int32_t hallCount = getHallCount();
                if (hallCount != _lastHallCount) {
                    _lastHallCount = hallCount;
                    _settlingTimeout = time_us_64();
                }
                else if (((time_us_64() - _settlingTimeout) / 1e6) > SETTLING_TIMEOUT) {
                    _axisZero = getActuatorPosition();
                    _targetPos = 0.0f;
                    _StateActuator = ActuatorState::IDLE;
                    saveZero();
                }
                break;
            }
            case ActuatorState::SETTLING: {
                _movingState = StateMoving::IDLE;
                if (((time_us_64() - _settlingTimeout) / 1e6) > REVERSE_TIMEOUT) {
                    _StateActuator = ActuatorState::RUNNING;
                }
                break;
            }
            case ActuatorState::RUNNING: { enable(true); } [[fallthrough]];//No break on purpose
            case ActuatorState::IDLE: {
                float actuPos = getPosition();
                if(fabsf(actuPos - _targetPos) > ACCEPTED_MIN_LENGTH_DIFF) { //Move actuator
                    if(actuPos > _targetPos) {
                        retract();
                        _movingState = StateMoving::RETRACTING;
                    }
                    if(actuPos < _targetPos) {
                        extend();
                        _movingState = StateMoving::EXTENDING;
                    }
                    _StateActuator = ActuatorState::RUNNING;
                }
                else {
                    stop();
                    _StateActuator = ActuatorState::IDLE;
                    _movingState = StateMoving::IDLE;
                }
                break;
            }

            case ActuatorState::ERROR:
            default: {
                stop();
                enable(false);
                _calibrationDone = false;
                break;
            }
                
        }
    }

    bool saveZero() {
        if (_slot >= MAX_FLASH_SLOTS) {
            return false;
        }

        uint8_t page[FLASH_PAGE_SIZE];
        memcpy(page, reinterpret_cast<const void *>(XIP_BASE + ZERO_FLASH_OFFSET), FLASH_PAGE_SIZE);
        memcpy(page + _slot * sizeof(float), &_axisZero, sizeof(float));

        uint32_t interrupts = save_and_disable_interrupts();
        flash_range_erase(ZERO_FLASH_OFFSET, FLASH_SECTOR_SIZE);
        flash_range_program(ZERO_FLASH_OFFSET, page, FLASH_PAGE_SIZE);
        restore_interrupts(interrupts);

        float check;
        return readStoredZero(check) && check == _axisZero;
    }

    // Loads this axis' zero from flash. Returns false if it has never been saved.
    bool loadZero() {
        float stored;
        if (!readStoredZero(stored)) {
            return false;
        }
        _axisZero = stored;
        return true;
    }

    enum class ActuatorState { CALIBRATION_START = 0, CALIBRATION_FIND_END, CALIBRATION_EXTEND_TO_ZERO, ERROR, SET_ZERO, SETTLING, RUNNING, IDLE };
    ActuatorState getState() { return _StateActuator; };

    void (*onStateChange)(const char* name, const ActuatorState newState) = nullptr;
private:

    bool readStoredZero(float &out) const {
        if (_slot >= MAX_FLASH_SLOTS) {
            return false;
        }
        memcpy(&out, reinterpret_cast<const void *>(XIP_BASE + ZERO_FLASH_OFFSET + _slot * sizeof(float)), sizeof(float));
        return !isnan(out);                           // erased flash = 0xFFFFFFFF = NaN
    }

    const char* _name;

    c_actuator_t _handle;
    uint _pwm_pin, _dir_pin, _sleep_pin, _fault_pin, _hall_pin;

    float _negativeLimit = 0;
    float _positiveLimit = 0;

    float _targetPos = 0;
    float _axisZero = 0;

    ActuatorState _StateActuator = ActuatorState::CALIBRATION_START;
    ActuatorState _lastState = _StateActuator;

    enum class StateMoving { EXTENDING, RETRACTING, IDLE } _movingState = StateMoving::IDLE;
    char _errorMessage[128] {};

    bool _calibrationDone = false; //ROS comms is disabled until calibration is done
    uint64_t _calibrationStartTime;
    uint64_t _lastHallCountTime;
    int32_t _lastHallCount;
    uint64_t _settlingTimeout;

    static inline uint8_t _instanceCount = 0;
    uint8_t _slot;

    static constexpr uint32_t ZERO_FLASH_OFFSET = PICO_FLASH_SIZE_BYTES - FLASH_SECTOR_SIZE;
    static constexpr int MAX_FLASH_SLOTS = FLASH_PAGE_SIZE / sizeof(float);
};

#endif