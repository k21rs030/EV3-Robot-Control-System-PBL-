#include "Cheers.h"
void Cheers::execute(){
    if (cheers_iteration_count<4){
        ev3_motor_set_power(arm_motor, cheers_value);
        cheers_value=cheers_value+cheers_delta;
    }
    if (cheers_value>cheers_target || cheers_value<cheers_target*-1){
        cheers_iteration_count++;
        cheers_delta=cheers_delta*-1;
    }
}