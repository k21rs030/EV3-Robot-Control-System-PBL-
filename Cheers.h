#pragma once
#include "ev3api.h"

class Cheers{
    // preconfigure
    private:  
        static const sensor_port_t
            touch_sensor    = EV3_PORT_1,
            color_sensor    = EV3_PORT_2,
            sonar_sensor    = EV3_PORT_3,
            gyro_sensor     = EV3_PORT_4;

        static const motor_port_t
            arm_motor       = EV3_PORT_A,
            right_motor     = EV3_PORT_B,
            left_motor      = EV3_PORT_C;

        const int cheers_target=100;
        int cheers_value=0;
        int cheers_iteration_count=0;
        int cheers_delta=2;
        int cheers_repeat=6;

    public:

        void execute();

};