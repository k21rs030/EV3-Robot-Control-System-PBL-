#include "Goal2.h"
LineTrace linetrace_goal2;
Gyro gyro_goal2;
Colour colour_goal2;
Distance distance_goal2;
Goal2::Goal2(){
    linetrace_goal2.update_motor(10,20);
    linetrace_goal2.update_pd(0.8,4);
}

bool Goal2::inside_execute(){
    linetrace_goal2.update_motor(10,10);
    linetrace_goal2.update_pd(1.2,2.8);
    switch(state_inside){
        case 1:
            if (gyro_goal2.positive_rotate(103) == true)
            {
                linetrace_goal2.stop();
                state_inside++;
            }
            break;

        // エリア侵入
        case 2:
            if(distance_goal2.Distance_run(10,10,33) == true) {
                state_inside++;
            }
            break;
        
        case 3:
            distance_goal2.forward();
            if(colour_goal2.Black() == true) {
                state_inside = 101;
            }
            break;

        case 4:
            if (colour_goal2.White() == true)
            {
                state_inside++;
            }
            break;

        case 5:
            if (colour_goal2.Black() == true)
            {
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 101:
            if (gyro_goal2.positive_rotate(85) == true)
            {
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 102:
            linetrace_goal2.execute();
            if (colour_goal2.Red() == true) {//赤1個目
                state_inside++;
            }
            break;
        
        case 103:
            if(distance_goal2.Distance_run(2,20,15) == true) {
                linetrace_goal2.stop();
                state_inside = 8;
            }
            break;
        
        case 6:
            if (gyro_goal2.negative_rotate(120) == true)
            {
                linetrace_goal2.stop();
                state_inside++;
            }
            break;

        // 格子内到達後回転する
        case 7:
            if (gyro_goal2.negative_rotate(86) == true)//左回転
            {
                linetrace_goal2.stop();
                state_inside++;
            }
            break;

        case 8:
            linetrace_goal2.execute();
            if (colour_goal2.Red() == true) {//赤1個目
                state_inside++;
            }
            break;

        case 9:
            if (distance_goal2.Distance_run(10,10,8) == true) {
                state_inside++;
            }
            break;
        
        case 10:
            linetrace_goal2.execute();
            if (colour_goal2.Yellow() == true) {//黄色1個目
                state_inside++;
            }
            break;

        case 11:
            if (distance_goal2.Distance_run(10,10,8) == true) {
                state_inside++;
            }
            break;

        case 12:
            linetrace_goal2.execute();
            if (colour_goal2.Yellow() == true) {//黄色2個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break; 

        case 13:
            if (distance_goal2.Distance_run(10,10,2) == true) {
                state_inside++;
            }
            break;  
        
        case 14:
            if (gyro_goal2.positive_rotate(87) == true) {
                state_inside++;
            }
            break;
        
        case 15:
            linetrace_goal2.execute();
            if (colour_goal2.Yellow() == true) {//黄色3個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 16:
            if (distance_goal2.Distance_run(10,10,2) == true) {
                state_inside++;
            }
            break;  
        
        case 17:
            if (gyro_goal2.positive_rotate(87) == true) {
                state_inside++;
            }
            break;
        
        case 18:
            if (distance_goal2.Distance_run(10,10,4) == true) {
                state_inside++;
            }
            break; 
        
        case 19:
            linetrace_goal2.execute();
            if (colour_goal2.Yellow() == true) {//黄色4個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 20:
            if (distance_goal2.Distance_run(10,10,6) == true) {
                state_inside++;
            }
            break;
        
        case 21:
            linetrace_goal2.execute();
            if (colour_goal2.Red() == true) {//赤2個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 22:
            if (distance_goal2.Distance_run(10,10,6) == true) {
                state_inside++;
            }
            break;
        
        case 23:
            linetrace_goal2.execute();
            if (colour_goal2.Red() == true) {//赤3個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
         case 24:
            if (distance_goal2.Distance_run(10,10,8) == true) {
                state_inside++;
            }
            break;  
        
        case 25:
            if (gyro_goal2.negative_rotate(75) == true) {
                state_inside++;
            }
            break;
        
        case 26:
            if (distance_goal2.Distance_run(10,10,5) == true) {
                state_inside++;
            }
            break; 
        
        case 27:
            linetrace_goal2.execute();
            if (colour_goal2.Blue_inside() == true) {//青1個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;

        case 28:
            if (distance_goal2.Distance_run(10,10,6) == true) {
                state_inside++;
            }
            break;  
        
        case 29:
            if (gyro_goal2.negative_rotate(85) == true) {
                state_inside++;
            }
            break;
        
        case 30:
            if (distance_goal2.Distance_run(10,10,5) == true) {
                state_inside++;
            }
            break; 
        
        case 31:
            linetrace_goal2.execute();
            if (colour_goal2.Blue_inside() == true) {//青2個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 32:
            if (distance_goal2.Distance_run(10,10,8) == true) {
                state_inside++;
            }
            break; 
        
        case 33:
            linetrace_goal2.execute();
            if (colour_goal2.Green() == true) {//緑1個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;

        case 34:
            if (distance_goal2.Distance_run(10,10,6) == true) {
                state_inside++;
            }
            break; 
        
        case 35:
            linetrace_goal2.execute();
            if (colour_goal2.Green() == true) {//緑2個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 36:
            if (distance_goal2.Distance_run(10,10,2) == true) {
                state_inside++;
            }
            break;  
        
        case 37:
            if (gyro_goal2.positive_rotate(90) == true) {
                state_inside++;
            }
            break;
        
        case 38:
            linetrace_goal2.execute();
            if (colour_goal2.Green() == true) {//緑3個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 39:
            if (distance_goal2.Distance_run(10,10,2) == true) {
                state_inside++;
            }
            break;  
        
        case 40:
            if (gyro_goal2.positive_rotate(85) == true) {
                state_inside++;
            }
            break;
        
        case 41:
            if (distance_goal2.Distance_run(10,10,5) == true) {
                state_inside++;
            }
            break; 
        
        case 42:
            linetrace_goal2.execute();
            if (colour_goal2.Green() == true) {//緑4個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 43:
            if (distance_goal2.Distance_run(10,10,8) == true) {
                state_inside++;
            }
            break;
        
        case 44:
            linetrace_goal2.execute();
            if (colour_goal2.Blue_inside() == true) {//青3個目
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 45:
            if (gyro_goal2.negative_rotate(85) == true) {
                state_inside++;
            }
            break;
        
        case 46:
            distance_goal2.forward();
            if (colour_goal2.White() == true)
            {
                state_inside++;
            }
            break;

        case 47:
            if (colour_goal2.Black() == true)
            {
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 48:
            if(distance_goal2.Distance_run(5,5,4) == true) {
                linetrace_goal2.stop();
                state_inside++;
            }
            break;
        
        case 49:
            if (gyro_goal2.negative_rotate(90) == true) {
                state_inside++;
                return true;
            }
            break;
        

    }
    return false;
}

bool Goal2::outside_execute(){
    char current[20];
    sprintf(current, "GOAL2_OUT STATE: %d", state_outside);
    ev3_lcd_draw_string(current, 0, 66);
    colour_goal2.getColour();

    switch(state_outside){
        // first green circle
        case 0:
            colour_goal2.getColour();
            linetrace_goal2.execute();
            if(colour_goal2.Green()){
                linetrace_goal2.stop();
                state_outside++;
            }
            break;
        case 1:
            if(distance_goal2.Distance_run(2,15,11)==true){
                linetrace_goal2.stop();
                state_outside++;
            }
            break;

        // first yellow circle
        case 2:
            colour_goal2.getColour();
            linetrace_goal2.execute();
            if(colour_goal2.Yellow()){
                linetrace_goal2.stop();
                state_outside++;
            }
            break;
        case 3:
            if(distance_goal2.Distance_run(2,12,5)==true){
                linetrace_goal2.stop();
                state_outside++;
            }
            break; 
            
        case 4:
            colour_goal2.getColour();
            linetrace_goal2.execute();
            if(colour_goal2.Red()){
                linetrace_goal2.stop();
                state_outside++;
            }
            break;
        case 5:
            if(distance_goal2.Distance_run(2,12,5)==true){
                linetrace_goal2.stop();
                state_outside++;
            }
            break;
        case 6:
            colour_goal2.getColour();
            linetrace_goal2.execute();
            if(colour_goal2.Blue_inside()) {
                linetrace_goal2.stop();
                return true;    
            }
            break;
                       
    }
    return false;
}