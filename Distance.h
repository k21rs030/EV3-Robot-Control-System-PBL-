#pragma once

#include "ev3api.h"
class Distance{
        private:
            float pre_angleL;
            float pre_angleR;
            float distance;
            int state_distance;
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
            void Distance_init();
            void Distance_update();
            float Distance_getDistance();
            bool Distance_run(int speed_left, int speed_right, int distance_cm);
            void forward();
            Distance();
};