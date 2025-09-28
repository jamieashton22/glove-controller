
#include <Arduino.h>
#include "FlexSensors.h"
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>
#include "MovingAverage.h"


#define INDEX_PIN A0
#define MIDDLE_PIN A1
#define MA_SIZE 5

FlexSensors Glove(INDEX_PIN, MIDDLE_PIN);
Adafruit_MPU6050 mpu;
MovingAverage ma_index(MA_SIZE);
MovingAverage ma_middle(MA_SIZE);

void setup(){

  Serial.begin(9600);


  float firstIndex = Glove.getIndexReading(); 
  ma_index.reset(firstIndex);     // fill buffer with first reading, not zeros

  float firstMiddle = Glove.getMiddleReading();
  ma_middle.reset(firstMiddle);
  
}

void loop() {

  float index = Glove.getIndexReading();    // raw reading

  
  float index_filtered = ma_index.update(index);   // filtered reading  


  float index_normalised = Glove.normalise(index_filtered); // normalised reading


  Serial.print("index: ");
  Serial.print(index_normalised);
  Serial.print(" ");
  Serial.print(index);
  Serial.print(" ");
  Serial.print(index_filtered);
  Serial.print("\n");



  // OUTPUT TO PARSE TO PYTHON
  // Serial.print(index);
  // Serial.print(",");
  // Serial.println(index_filtered);
  // delay(10);

}