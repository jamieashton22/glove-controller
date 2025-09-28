#include "sensorglove.h"

SensorGlove::SensorGlove(int Index, int Middle){

    IndexPin = Index;
    MiddlePin = Middle;

    pinMode(IndexPin, INPUT);
    pinMode(MiddlePin, OUTPUT);

}

float SensorGlove::getIndexReading(){

    return(analogRead(IndexPin));

}

float SensorGlove::getMiddleReading(){

    return(analogRead(MiddlePin));
    
}