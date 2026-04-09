#include "Gyro.h"
void Gyro::resetGyro() {
        ev3_gyro_sensor_reset(gyro_sensor);
    }
bool Gyro::negative_rotate(double target_angle) {

    resetGyro();

    while (1) {
        int current_angle = ev3_gyro_sensor_get_angle(gyro_sensor);
        int error = target_angle - current_angle;
        ev3_motor_set_power(left_motor, -10);
        ev3_motor_set_power(right_motor, 10);
        char buffer[20];
        sprintf(buffer, "%d", current_angle);
        ev3_lcd_draw_string(buffer, 0, 26);
        tslp_tsk(10 * 1000U); // 10ミリ秒スリープ
        if (std::abs(error) <= 1) {
            // 目標に非常に近づいたらループを終了
            ev3_motor_set_power(left_motor, 0);
            ev3_motor_set_power(right_motor, 0);
            return true;
        }
        
    }

}

void Gyro::stop(){
    ev3_motor_set_power(left_motor, 0);
    ev3_motor_set_power(right_motor, 0);
}

bool Gyro::positive_rotate(double target_angle) {
    
    resetGyro();

    while (1) {
        int current_angle = ev3_gyro_sensor_get_angle(gyro_sensor);
        int error = (target_angle*-1) - current_angle;
        ev3_motor_set_power(left_motor, 10);
        ev3_motor_set_power(right_motor, -10);
        char buffer[20];
        sprintf(buffer, "%d", current_angle);
        ev3_lcd_draw_string(buffer, 0, 26);
        tslp_tsk(10 * 1000U); // 10ミリ秒スリープ
        if (std::abs(error) <= 1) {
            ev3_motor_set_power(left_motor, 0);
            ev3_motor_set_power(right_motor, 0);
            // 目標に非常に近づいたらループを終了
            return true;
        }
        
    }
}