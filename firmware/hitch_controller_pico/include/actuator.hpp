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
        actuator_stop(&_handle);
        actuator_enable(&_handle, false);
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

    const bool moveTo(float pos) {
        if(!isCalibrated()) {
            return false;
        }

        float machinePos = pos + _axisZero;
        if(machinePos < _negativeLimit || machinePos > _positiveLimit) {
            return false;
        }

        _targetPos = pos;
        return true;
    }

    const bool setZero() {
        if(!isCalibrated()) {
            return false;
        }

        actuator_stop(&_handle);

        _axisZero = getActuatorPosition();
        _targetPos = 0.0f;

        return true;
    }

    const bool isCalibrated() {
        return _calibrationDone;
    }

    void update() {
        if(!_calibrationDone) {
            if(!_calibrationStarted) {
                _calibrationStartTime = time_us_64();
                
                _lastHallCount = getHallCount();
                _lastHallCountTime = _calibrationStartTime;
                
                _calibrationStarted = true;

                retract();
            }
            else if(((time_us_64() - _calibrationStartTime) / 1e6) > MAX_TIME_RETRACTING){
                stop();
                hallReset();
                _calibrationDone = true;
                return;
            }

            int32_t hallCount = getHallCount();
            if(_lastHallCount != hallCount) {
                _lastHallCount = hallCount;
                _lastHallCountTime = time_us_64();
            }
            else if(((time_us_64() - _lastHallCountTime) / 1e6) >  HALL_COUNT_MAX_TIMEOUT) {
                stop();
                hallReset();
                _calibrationDone = true;
                return; 
            }
            return; //If calibration, do not run position control      
        }
        float actuPos = getPosition();
        if(fabsf(actuPos - _targetPos) > ACCEPTED_MIN_LENGTH_DIFF) { //Move actuator
            if(actuPos > _targetPos) {
                retract();
            }
            if(actuPos < _targetPos) {
                extend();
            }
        }
        else {
            stop();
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

    bool _calibrationDone = false; //ROS comms is disabled until calibration is done
    bool _calibrationStarted = false;
    uint64_t _calibrationStartTime;
    uint64_t _lastHallCountTime;
    int32_t _lastHallCount;

    static inline uint8_t _instanceCount = 0;
    uint8_t _slot;

    static constexpr uint32_t ZERO_FLASH_OFFSET = PICO_FLASH_SIZE_BYTES - FLASH_SECTOR_SIZE;
    static constexpr int MAX_FLASH_SLOTS = FLASH_PAGE_SIZE / sizeof(float);
};

//Actuator::_instanceCount = 0;
#endif