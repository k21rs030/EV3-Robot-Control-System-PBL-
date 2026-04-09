#pragma once
#include "ev3api.h"
#include <map>




class Colour{
    private:
        int rval;
        int gval;
        int bval;
        char rvalStr[20];
        char gvalStr[20];
        char bvalStr[20];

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
        bool Black();
        bool White();
        void getColour();
        bool Red();
        bool Blue();
        bool Yellow();
        bool Green();
        bool Gray();
        bool Blue_inside();
        Colour();
};

