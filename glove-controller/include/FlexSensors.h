#ifndef FLEXSENSORS_H
#define FLEXSENSORS_H

#include <Arduino.h>

class FlexSensors{

    private:
        int IndexPin;
        int MiddlePin;

    public: 

        FlexSensors(int Index, int Middle);
        float getIndexReading();
        float getMiddleReading();
        float normalise(int raw_value);
        
};



#endif