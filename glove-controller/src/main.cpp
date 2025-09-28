
#include <Arduino.h>
#include "sensorglove.h"
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>


#define INDEX_PIN A0
#define MIDDLE_PIN A1

SensorGlove Glove(INDEX_PIN, MIDDLE_PIN);
Adafruit_MPU6050 mpu;

void setup(){

Serial.begin(9600);
  while (!Serial)
    delay(10); // wait for serial monitor

  Serial.println("Adafruit MPU6050 test!");

  // Try to initialize
  if (!mpu.begin()) {
    Serial.println("Failed to find MPU6050 chip");
    while (1) {
      delay(10);
    }
  }
  Serial.println("MPU6050 Found!");

  mpu.setAccelerometerRange(MPU6050_RANGE_8_G);
  mpu.setGyroRange(MPU6050_RANGE_500_DEG);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);

  delay(100);
}

void loop() {

  float ind = Glove.getIndexReading();
  float mid = Glove.getMiddleReading();
  sensors_event_t a, g, temp;
  mpu.getEvent(&a, &g, &temp);

  Serial.print("Accel X: "); Serial.print(a.acceleration.x);
  Serial.print(", Y: "); Serial.print(a.acceleration.y);
  Serial.print(", Z: "); Serial.print(a.acceleration.z); Serial.println(" m/s^2");

  Serial.print("Gyro X: "); Serial.print(g.gyro.x);
  Serial.print(", Y: "); Serial.print(g.gyro.y);
  Serial.print(", Z: "); Serial.print(g.gyro.z); Serial.println(" rad/s");

  Serial.print("Temp: "); Serial.print(temp.temperature); Serial.println(" degC");

  Serial.println("");

  Serial.print("index: ");
  Serial.print(ind);
  Serial.print("\n");
  Serial.print("middle: ");
  Serial.print(mid);
  Serial.print("\n");
  delay(100);

}


