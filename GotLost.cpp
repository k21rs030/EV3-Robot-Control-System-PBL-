//#include "Colour.h"
//#include "Distance.h"
#include "GotLost.h"

Distance distance;
Colour colour;

bool GotLost::ami(){
    colour.getColour();
    // read black or green
    if (colour.Green()==true){
        cycle_read=true;
    }
    distance.Distance_update();
    char read[30];
    sprintf(read, "Distance-> %dcm",(int)distance.Distance_getDistance()/100);
    ev3_lcd_draw_string(read, 0, 76);
    // 100サイクル到達する
    if (current_cycle==loop_cycle){
        //100サイクルの間に一回でも規定の色をみていたら
        if (cycle_read==true){
            //失敗カウントを増加し、規定回数失敗していると判断され、かつ規定以上の距離進んだ場合
            failure_count++;
            cycle_read=false;
            //距離まではOKぽい
            if (failure_count>=required_failure && distance.Distance_getDistance()/100>=required_distance){
                ev3_lcd_draw_string("GotLost-> Lost kiddo found!!", 0, 66);
                return true;
            }
        }
        else{
            failure_count=0;
            distance.Distance_init();
        }
        current_cycle=0;
    }
    current_cycle++;
    return false;
}
