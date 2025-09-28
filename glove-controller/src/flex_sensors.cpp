#include "FlexSensors.h"
#define BENT_VAL_MAX 925
#define STRAIGHT_VAL_MIN 775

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

    return((raw_value - STRAIGHT_VAL_MIN)/(BENT_VAL_MAX - STRAIGHT_VAL_MIN));

}