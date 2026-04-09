#include "Distance.h"
/*Initialize variables*/

Distance::Distance(){
    distance=0.0;
    pre_angleL=0.0;
    pre_angleR=0.0;
    state_distance=0.0;

}
void Distance::Distance_init() {
    //各変数の値の初期化
    distance = 0.0;
    state_distance=0;
    //モータ角度の過去値に現在値を代入
    pre_angleL = ev3_motor_get_counts(left_motor);
    pre_angleR = ev3_motor_get_counts(right_motor);
}

void Distance::Distance_update(){
    float cur_angleL = ev3_motor_get_counts(left_motor); //左モータ回転角度の現在値
    float cur_angleR = ev3_motor_get_counts(right_motor);//右モータ回転角度の現在値
    float distance4ms = 0.0;        //4msの距離

    // 4ms間の走行距離 = ((円周率 * タイヤの直径) / 360) * (モータ角度過去値　- モータ角度現在値)
    float distance4msL = ((3.141592 * 100.0) / 360.0) * (cur_angleL - pre_angleL);  // 4ms間の左モータ距離
    float distance4msR = ((3.141592 * 100.0) / 360.0) * (cur_angleR - pre_angleR);  // 4ms間の右モータ距離
    distance4ms = (distance4msL + distance4msR) / 2.0; //左右タイヤの走行距離を足して割る
    distance += distance4ms;

    //モータの回転角度の過去値を更新
    pre_angleL = cur_angleL;
    pre_angleR = cur_angleR;
}

/* 走行距離を取得 */
float Distance::Distance_getDistance(){
    return distance;
}

bool Distance::Distance_run(int speed_left, int speed_right, int distance_cm)
{
    Distance_init();
    while (1)
    {
        /* 距離更新 */
        switch (state_distance)
        {
        case 0:
            Distance_update();
            // 左右車輪駆動
            ev3_motor_set_power(left_motor, speed_left);
            ev3_motor_set_power(right_motor, speed_right);
            // distance_cm以上前進したら，次状態遷移
            if (Distance_getDistance() > distance_cm * 10)
            {
                state_distance++;
            }

            break;
        case 1:
            // 左右車輪停止
            ev3_motor_stop(left_motor, true);
            ev3_motor_stop(right_motor, true);
            return true;
            break;
        }
    }
    return false;
}

void Distance::forward() {
    ev3_motor_set_power (right_motor,10);
    ev3_motor_set_power (left_motor,10);
}