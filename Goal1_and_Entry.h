#pragma once
#include "LineTrace.h"
#include "Obstacle.h"
#include "Gyro.h"
#include "Distance.h"

class Goal1_and_Entry{
    private: 
        int state=0;
        int cycles=0;
    public:
        bool execute();
        Goal1_and_Entry();
};