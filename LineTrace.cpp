#include "LineTrace.h"

#include "ev3api.h"

void LineTrace::update_params(float p, float d, float i, int lm, int rm) {
    P_gain=p;
    D_gain=d;
    I_gain=i;

    rmout = rm;
    lmout = lm;
}

void LineTrace::execute() {
    // Reflection value received from the colour sensor
    reflection=ev3_color_sensor_get_reflect(color_sensor);
    // deviation of the PID controller. used in the D controller as well.
    deviation_v=reflection-target;
    // The difference between the previous deviation and the current deviation
    // which holds a value of K(d)
    difference= deviation_v - deviation_v_previous;
    deviation_sum=abs(deviation_sum)+deviation_v;

    // PI controller
    // ev3_motor_set_power (right_motor, rmout+(deviation_v*P_gain)+(deviation_sum*I_gain));
    // ev3_motor_set_power (left_motor, lmout-(deviation_v*P_gain)-(deviation_sum*I_gain));
    

    // PD controller
    ev3_motor_set_power (right_motor, rmout+(deviation_v*P_gain) + (difference*D_gain));
    ev3_motor_set_power (left_motor, lmout-(deviation_v*P_gain) - (difference*D_gain));

    // alternate edge
    //ev3_motor_set_power (right_motor, rmout-(deviation_v*P_gain) - (difference*D_gain));
    //ev3_motor_set_power (left_motor, lmout+(deviation_v*P_gain) + (difference*D_gain));

    // P controller 
    // ev3_motor_set_power (right_motor, rmout+(deviation_v*P_gain));
    // ev3_motor_set_power (left_motor, lmout-(deviation_v*P_gain));
    
    // PID controller
    // ev3_motor_set_power (right_motor, rmout+(deviation_v*P_gain)+(deviation_sum*I_gain) + (difference*D_gain));
    // ev3_motor_set_power (left_motor, lmout-(deviation_v*P_gain)-(deviation_sum*I_gain) - (difference*D_gain));

    reflection_previous=reflection;
    deviation_v_previous = deviation_v;
};

void LineTrace::stop(){
    ev3_motor_set_power (right_motor,0);
    ev3_motor_set_power (left_motor,0);
}

LineTrace::LineTrace(){
    
}

void LineTrace::update_motor(int lm, int rm){
    rmout=rm;
    lmout=lm;
}
void LineTrace::update_pd(float p, float d){
    P_gain=p;
    D_gain=d;
}
