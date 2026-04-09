
#pragma once
#include "ev3api.h"
#include <cstdlib>

class Gyro{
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


    public:
        void resetGyro();
        bool negative_rotate(double target_angle);
        bool positive_rotate(double target_angle);
        void stop();
};