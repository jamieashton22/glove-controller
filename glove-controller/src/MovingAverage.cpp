
#include "MovingAverage.h"

MovingAverage::MovingAverage(int _numReadings) {

    numReadings = _numReadings;
    // reset();     // dont need this anymore 
    
}

void MovingAverage::reset(float _firstValue) {

    for(int i= 0; i < numReadings; i++){        // change this if change window size
        readings[i] = _firstValue;
    }

    index = 0;
    total = _firstValue * numReadings;      // this fills the buffer with first value, not zeros. initialises the buffer
}

float MovingAverage::update(float _newValue){

    float average;
    total = total - readings[index];
    readings[index] = _newValue;
    total = total + readings[index];
    index++;

    if (index >= numReadings){
        index = 0;
    }

    average = total/numReadings;

    return average;
}
