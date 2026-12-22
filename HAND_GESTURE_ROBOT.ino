#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>

Adafruit_MPU6050 mpu;


void forward(){
      digitalWrite(2,HIGH);
      digitalWrite(3,LOW);
      digitalWrite(4,LOW);
      digitalWrite(5,HIGH);
}

void backward(){
      digitalWrite(2,LOW);
      digitalWrite(3,HIGH);
      digitalWrite(4,HIGH);
      digitalWrite(5,LOW);
}

void left(){
      digitalWrite(2,LOW);
      digitalWrite(3,HIGH);
      digitalWrite(4,LOW);
      digitalWrite(5,HIGH);
}

void right(){
      digitalWrite(2,HIGH);
      digitalWrite(3,LOW);
      digitalWrite(4,HIGH);
      digitalWrite(5,LOW);
}

void stopMotor()
{
    digitalWrite(2,LOW);
    digitalWrite(3,LOW);
    digitalWrite(4,LOW);
    digitalWrite(5,LOW);
}

void setup() {
  Serial.begin(115200);
    pinMode(2,OUTPUT);
    pinMode(3,OUTPUT);
    pinMode(4,OUTPUT);
    pinMode(5,OUTPUT);

  // Initialize MPU6050
 if (!mpu.begin()) {
    Serial.println("Failed to find MPU6050");
}
  Serial.println("MPU6050 Found!");

  // Set sensor ranges
  mpu.setAccelerometerRange(MPU6050_RANGE_8_G);
  mpu.setGyroRange(MPU6050_RANGE_500_DEG);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);
}

void loop() {
  // Get new sensor events
  sensors_event_t a, g, temp;
  mpu.getEvent(&a, &g, &temp);

  // // Print Acceleration values
  // Serial.print("Accel X: "); Serial.print(a.acceleration.x);
  // Serial.print(", Y: "); Serial.print(a.acceleration.y);
  // Serial.print(", Z: "); Serial.print(a.acceleration.z);
  // Serial.print(" m/s^2  |  ");
  // delay(500);

  // // Print Rotation values
  // Serial.print("Gyro X: "); Serial.print(g.gyro.x);
  // Serial.print(", Y: "); Serial.print(g.gyro.y);
  // Serial.print(", Z: "); Serial.print(g.gyro.z);
  // Serial.println(" rad/s");

  // delay(500);

  if((a.acceleration.y) < -4){
      forward();
      // Serial.println("forward");
  }
  else if((a.acceleration.y) > 4){
    backward();
    // Serial.println("backward");
  }
  else if((a.acceleration.x) > 4){
    left();
    // Serial.println("left");
  }
  else if((a.acceleration.x) < -4){
    right();
    // Serial.println("right");
  }
  else
{
    stopMotor();
    // Serial.println("stop");
}
delay(200);
}