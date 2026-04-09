#include "Colour.h"
void Colour::getColour() {
    rgb_raw_t rgb_val;
    ev3_color_sensor_get_rgb_raw(color_sensor,&rgb_val);

    rval=rgb_val.r;//R値
    gval=rgb_val.g;//G値
    bval=rgb_val.b;//B値

    char rvalStr[20];
    char gvalStr[20];
    char bvalStr[20];
    sprintf(rvalStr, "R: %d", rval);
    sprintf(gvalStr, "G: %d", gval);
    sprintf(bvalStr, "B: %d", bval);

    // 文字列をLCDに表示
    ev3_lcd_draw_string("                                   ", 0, 26);
    ev3_lcd_draw_string("                                   ", 0, 36);
    ev3_lcd_draw_string("                                   ", 0, 46);
    ev3_lcd_draw_string("                                   ", 0, 56);
    ev3_lcd_draw_string(rvalStr, 0, 26);
    ev3_lcd_draw_string(gvalStr, 0, 36);
    ev3_lcd_draw_string(bvalStr, 0, 46);
}
Colour::Colour(){
    
}
bool Colour::Black() {
    getColour();
    if((rval>=0 && rval<=25) && (gval>=0 && gval<=25) && (bval>=0&&bval<=25)){
        ev3_lcd_draw_string("Colour-> Black Detected", 0, 56);
        return true;
    }
    else{
        return false;
    }
}
bool Colour::Gray() {
    getColour();
    if((rval>=30 && rval<=50) && (gval>=65 && gval<=85) && (bval>=55&&bval<=75)){
    //if((rval>=45 && rval<=55) && (gval>=60 && gval<=70) && (bval>=50&&bval<=60)){

        ev3_lcd_draw_string("Colour-> Gray Detected", 0, 56);
        return true;
    }
    else{
        return false;
    }
}
bool Colour::Green() {
    getColour();
    if((rval>=0 && rval<=30) && (gval>=50 && gval<=100) && (bval>=10&&bval<=50)){
        ev3_lcd_draw_string("Colour-> Green Detected", 0, 56);
        return true;
    }
    else{
        return false;
    }
}


bool Colour::White() {
    getColour();
    if ((rval>55&&rval<95) && gval>100 && bval>50){
        ev3_lcd_draw_string("Colour-> White Detected", 0, 56);
        return true;
    }
    else{
        return false;
    }
}

bool Colour::Yellow() {
    getColour();
    if ((rval>=80&&rval<=110) && (gval>=100 &&gval<=130) && (bval>=5 && bval<=35)){
        ev3_lcd_draw_string("Colour-> Yellow Detected", 0, 56);
        return true;
    }
    else{
        return false;
    }
}

bool Colour::Red() {
    getColour();
    if ((rval>=70&&rval<=100) && (gval>15&&gval<=45) && (bval>=5&&bval<35)){
        ev3_lcd_draw_string("Colour-> Red Detected", 0, 56);
        return true;
    }
    else{
        return false;
    }
}

bool Colour::Blue() {
    getColour();
    if ((rval>=0 && rval<=25) && (gval>=30 && gval<=50) && (bval>=60&&bval<=85)) {
        ev3_lcd_draw_string("Colour-> Blue Detected", 0, 56);
        return true;
    }
    else{
        return false;
    }
    
}

bool Colour::Blue_inside() {
    getColour();
    if ((rval>=0 && rval<=25) && (gval>=8 && gval<=50) && (bval>=30&&bval<=85)) {
        ev3_lcd_draw_string("Colour-> Blue Detected", 0, 56);
        return true;
    }
    else{
        return false;
    }
    
}
