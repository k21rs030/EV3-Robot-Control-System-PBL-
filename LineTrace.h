#pragma once
#include "ev3api.h"
#include <cstdlib>

class LineTrace{

    private:
        // 反射光の値。
        int reflection=0;
        // D制御で使う一つ前の反射光の値。1
        int reflection_previous = 0;
        int difference = 0;
        // I制御で使う偏差Vの合計, KI
        int deviation_sum = 0;
        // P制御で使う偏差V。
        int deviation_v = 0;
        // D制御で使う一つ前の偏差値
        int deviation_v_previous=0;

        int rmout = 22;
        int lmout = 22;

        // KP. 目標値
        const int target=18;
        // 0.8 is the best value
        float P_gain=0.8;
        float D_gain=2.8;
        float I_gain=0;
        
        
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
        void stop();
        void execute();
        LineTrace();
        void update_params(float p, float d, float i, int rmout, int lmout);
        void update_motor(int rmout, int lmout);
        void update_pd(float p, float d);

};