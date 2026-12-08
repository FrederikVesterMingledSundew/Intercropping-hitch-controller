float64 x            # horizontal position [m], relative to set zero
float64 y            # vertical position [m], relative to set zero
bool calibrated      # false until calibration has finished

uint8 STATE_CALIBRATING = 0
uint8 STATE_IDLE = 1
uint8 STATE_RUNNING = 2
uint8 STATE_SET_ZERO = 3
uint8 STATE_ERROR = 4

uint8 x_state
uint8 y_state
