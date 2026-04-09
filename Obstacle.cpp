#include "Obstacle.h"

bool Obstacle::isDetected() {
    // if (ev3_ultrasonic_sensor_listen(sonar_sensor)==true){
        actual_distance=ev3_ultrasonic_sensor_get_distance(sonar_sensor) ;
        char read[30];
        sprintf(read, "Obstacle-> %dcm",actual_distance);
        ev3_lcd_draw_string(read, 0, 76);
        if (actual_distance<=target_distance){
            ev3_lcd_draw_string("Obstacle-> An object detected!!", 0, 86);
            return true;
        }
    // }
    return false;
}

Obstacle::Obstacle(){
    ev3_sensor_config(sonar_sensor, ULTRASONIC_SENSOR);
}

