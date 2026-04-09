#include "ev3api.h"
#include "app.h"

#include "libcpp-test.h"
#include "Cheers.h"

// #include "Gyro.h"
// #include "Obstacle.h"
// #include "LineTrace.h"
// #include "Colour.h"
// #include "Distance.h"
#include "Goal2.h"

#include "GotLost.h"
#include "Goal1_and_Entry.h"
#define DEBUG

#ifdef DEBUG
#define _debug(x) (x)
#else
#define _debug(x)
#endif


static const sensor_port_t
    touch_sensor    = EV3_PORT_1,
    color_sensor    = EV3_PORT_2,
    sonar_sensor    = EV3_PORT_3,
    gyro_sensor     = EV3_PORT_4;

static const motor_port_t
    arm_motor       = EV3_PORT_A,
    right_motor     = EV3_PORT_B,
    left_motor      = EV3_PORT_C;



class Button {
public:

    Button() {
    }

    bool isPressed() {
        return( ev3_touch_sensor_is_pressed( touch_sensor ) );
    }
};

class RunControl {
public:
    RunControl() {
    }
    void stop() {
        ev3_motor_stop(right_motor, true);
        ev3_motor_stop(left_motor, true);
    }

    void turn(int speed) {
        ev3_motor_set_power(right_motor, speed);
        ev3_motor_set_power(left_motor, -speed);
    }

    void forward(int speed) {
        ev3_motor_set_power(right_motor, speed);
        ev3_motor_set_power(left_motor,  speed);
    }

};

class TangoClass {
public:

    enum RunState {
        STATE_GOAL1    = 0,
        STATE_GOAL2    = 1,
        STATE_CHEERS    = 2
    };

    TangoClass() {
        ev3_lcd_draw_string("Tango Class is created.", 0, 16);

        ev3_sensor_config(sonar_sensor, ULTRASONIC_SENSOR);
        ev3_sensor_config(color_sensor, COLOR_SENSOR);
        ev3_color_sensor_get_reflect(color_sensor); /* ���˗����[�h */
        ev3_sensor_config(touch_sensor, TOUCH_SENSOR);
        ev3_sensor_config(gyro_sensor, GYRO_SENSOR);

        ev3_motor_config(left_motor, LARGE_MOTOR);
        ev3_motor_config(right_motor, LARGE_MOTOR);
        ev3_motor_config(arm_motor,LARGE_MOTOR);

        state = STATE_GOAL1;

    }



    //(仮)スタートからフリーエリア進入
    bool start() {
        while(1) {

            if(state==STATE_GOAL1){
                if (goal1_and_entry.execute()==true){
                    state++;
                    break;
                }
            }
            else if(state==STATE_GOAL2){
                if(goal2.inside_execute()==true){
                    state++;
                    break;
                }
            }
            
            


            // if (gotlost.ami()==false){
            //     if( state == STATE_GOAL2) {
            //         if (goal2.outside_execute()){
            //             state++;
            //         }
            //     }
            //     if(state==STATE_CHEERS){
            //         cheers.execute();
            //     }
            // }
            // else{
            //     ev3_motor_set_power(left_motor,0);
            //     ev3_motor_set_power(right_motor,0);
            //     break;
            // }
            
            tslp_tsk(10 * 1000U);
        }
        return false;
    }


    static int state_main;
    static Button runButton;
    

private:
    /**
    * Tango class instances
    */
    int state;
    int state_goal1 = 0;
    int state_enter = 0;
    int state_goal2 = 0;
    // int state_main = 0;



    // create instances
    //Button            runButton;          
    RunControl        runControl;         
    //LineTrace linetrace;
    Cheers cheers;


    Gyro gyro;
    Distance distance;
    // Obstacle obstacle;
    Colour colour;
    GotLost gotlost;
    LineTrace linetrace;
    Goal1_and_Entry goal1_and_entry;
    Goal2 goal2;
};

int TangoClass::state_main = 0;
Button TangoClass::runButton;

TangoClass tango;

void main_task(intptr_t unused) {
    /* Tango start */
    tango.start();

    switch (tango.state_main) {
        case 0:
            tango.start();
            //tango.state_main++;
            break;
        
        case 1:
            break;
    }
}
