//#pragma once
#include "Colour.h"
#include "Distance.h"
class GotLost{
    private:
        int current_cycle=0;
        int loop_cycle=25;
        int required_failure=0;
        bool cycle_read=false;
        int failure_count=0;
        int required_distance=3;
    public:
        bool ami();
};