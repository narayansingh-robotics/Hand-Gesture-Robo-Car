# Hand Gesture Robo Car

A gesture-controlled robotic car that moves according to hand tilt. An
MPU6050 accelerometer/gyroscope reads the tilt of the hand, and an Arduino
drives the car's motors through a motor driver based on the tilt direction.

## How it works

The sketch continuously reads acceleration from the MPU6050 and compares it
against a ±4 m/s² threshold:

| Hand tilt | Acceleration condition | Car movement |
|---|---|---|
| Tilt forward | `acceleration.y < -4` | Forward |
| Tilt backward | `acceleration.y > 4` | Backward |
| Tilt left | `acceleration.x > 4` | Left |
| Tilt right | `acceleration.x < -4` | Right |
| Hand level | within ±4 on both axes | Stop |

## Hardware

- Arduino board
- MPU6050 accelerometer + gyroscope module (I2C)
- Motor driver — direction inputs on pins 2, 3, 4, 5
- DC motors and chassis
- Battery pack for the motors

## Wiring

| Component | Connection |
|---|---|
| MPU6050 VCC / GND | 5V / GND |
| MPU6050 SDA / SCL | Arduino SDA / SCL  |
| Motor driver IN1–IN4 | Arduino pins 2, 3, 4, 5 |

## Software setup

1. Install the **Adafruit MPU6050** and **Adafruit Unified Sensor** libraries
   from the Arduino Library Manager.
2. Open `HAND_GESTURE_ROBOT.ino` in the Arduino IDE.
3. Select your board and port, then upload.
4. Open the Serial Monitor at **115200 baud** to confirm the MPU6050 is detected.
5. Tilt your hand to drive; keep it level to stop.

Sensor configuration in the sketch: accelerometer ±8 g, gyroscope
±500 °/s, filter bandwidth 21 Hz, with a 200 ms control loop delay.

## Notes / future improvements

- Motor speed is fixed (no PWM speed control yet); adding PWM would allow
  proportional speed based on tilt angle.
- A calibration step for the neutral hand position would make control more
  reliable across users.
- Wireless control (e.g. separating the glove transmitter from the car) is a
  natural next step.

## Author

Narayan Singh — B.Tech Robotics & AI, Thapar Institute of Engineering and
Technology. [LinkedIn](https://www.linkedin.com/in/narayansingh-robotics)
