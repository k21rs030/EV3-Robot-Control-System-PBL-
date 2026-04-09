#include "Goal1_and_Entry.h"




LineTrace goal1_linetrace;
Obstacle obstacle;
Gyro gyro;
Distance distance_goal1_and_entry;

Goal1_and_Entry::Goal1_and_Entry(){

    // goal1_linetrace.update_motor(18,18);
    // goal1_linetrace.update_pd(1.8,3);
    goal1_linetrace.update_motor(18,18);
    goal1_linetrace.update_pd(1.4,3.5);
    //goal1_linetrace.update_pd(1.5,3.9);//test
}



bool Goal1_and_Entry::execute(){
    switch (state){
        // Linetrace
        case 0:
            ev3_lcd_draw_string("Goal1-> Linetrace", 0, 26);
            goal1_linetrace.execute();
            if(cycles>=500){
                if (obstacle.isDetected()==true){
                    ev3_lcd_draw_string("Goal1-> Wall detected. Stop.", 0, 36);
                    goal1_linetrace.stop();
                    return true;
                }
                //state++;
            }
            break;
        // Entry
        // case 1:
        //     ev3_lcd_draw_string("GYRO", 10, 36);
        //     if (gyro.positive_rotate(130) == true)
        //     {
        //         gyro.stop();
        //         return true;
        //         state++;
        //     }
        //     break;

        // case 2:
        //     distance_goal1_and_entry.Distance_run(10,10,40);
        //     break;

        // case 3:
        //     ev3_lcd_draw_string("color", 10, 26);
        //     if (color.White() == true)
        //     {   
        //         ev3_lcd_draw_string("white", 10, 26);
        //         state_start++;
        //     }
        //     break;

        // case 4:
        //     if (color.Black() == true)
        //     {
        //         runControl.stop();
        //         ev3_lcd_draw_string("black", 20, 26);
        //         state_start++;
        //     }
        //     break;

        // // 格子内到達後回転する
        // case 5:
        //     if (negative_rotate(-70) == true)
        //     {
        //         ev3_lcd_draw_string("rotate", 30, 26);
        //         //state_start++;
        //     }
        //     break;
        // }
    }
    cycles++;
    return false;

}