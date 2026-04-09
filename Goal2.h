#pragma once
#include "LineTrace.h"
#include "Colour.h"
#include "Distance.h"
#include "Gyro.h"
#include "Obstacle.h"

class Goal2{
    private:
        int state_inside=1;
        int state_outside=0;
    public:
        Goal2();
        bool inside_execute();
        bool outside_execute();
};