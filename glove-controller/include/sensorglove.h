#ifndef SENSORGLOVE_H
#define SENSORGLOVE_H

#include <Arduino.h>

class SensorGlove{

    private:
        int IndexPin;
        int MiddlePin;

    public: 

        SensorGlove(int Index, int Middle);
        float getIndexReading();
        float getMiddleReading();
        
};



#endif