#include "FlexSensors.h"
#define BENT_VAL_MAX 925.0
#define STRAIGHT_VAL_MIN 775.0  // Tweak this

FlexSensors::FlexSensors(int Index, int Middle){

    IndexPin = Index;
    MiddlePin = Middle;

    pinMode(IndexPin, INPUT);
    pinMode(MiddlePin, OUTPUT);

}

float FlexSensors::getIndexReading(){

    return(analogRead(IndexPin));

}

float FlexSensors::getMiddleReading(){

    return(analogRead(MiddlePin));
    
}

float FlexSensors::normalise(int raw_value){

    float norm_val = (raw_value - STRAIGHT_VAL_MIN)/(BENT_VAL_MAX - STRAIGHT_VAL_MIN);


    // clamp it
    
    if(norm_val > 1.0){
        norm_val = 1.0;
    }
    if (norm_val < 0.05){           // maybe tweak the lower clamping value
        norm_val = 0.0;
    }

    return(norm_val);
}