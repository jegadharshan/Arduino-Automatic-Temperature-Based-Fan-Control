# Arduino Automatic Temperature-Based Fan Control System

## Project Description
This project demonstrates an automatic fan speed control system using an Arduino Uno, DHT11 temperature sensor, and L298N motor driver.

The DHT11 sensor measures the surrounding temperature and sends the temperature data to Arduino through digital pin 2. Arduino processes the temperature value and adjusts the DC fan speed using PWM signals through the L298N motor driver.

- When the temperature is below 25°C, the fan remains OFF.
- When the temperature reaches 25°C, the fan runs at low speed.
- When the temperature reaches 30°C, the fan runs at medium speed.
- When the temperature reaches 35°C or above, the fan runs at maximum speed.
- The system automatically adjusts the fan speed according to the detected temperature.

## Components Required
- Arduino Uno
- DHT11 Temperature and Humidity Sensor
- L298N Motor Driver Module
- DC Motor (Fan)
- Breadboard
- Jumper wires
- USB cable
- External motor power supply (as required)

## Pin Configuration

| Component      | Arduino Pin |
|----------------|-------------|
| DHT11 Data Pin | D2          |
| L298N ENA      | D9          |
| L298N IN1      | D7          |
| L298N IN2      | D8          |
| DHT11 VCC      | 5V          |
| DHT11 GND      | GND         |

## Working Principle

1. The DHT11 sensor measures the surrounding temperature.
2. Arduino receives the temperature data through digital pin 2.
3. The `dht.readTemperature()` function reads the temperature in Celsius.
4. The temperature value is stored in the variable `t`.
5. Arduino checks the temperature using conditional statements (`if-else if-else`).
6. If the temperature is below 25°C, the fan speed is set to 0 (OFF).
7. If the temperature is between 25°C and 29.9°C, the fan speed is set to 100 (low speed).
8. If the temperature is between 30°C and 34.9°C, the fan speed is set to 180 (medium speed).
9. If the temperature is 35°C or above, the fan speed is set to 255 (maximum speed).
10. The `analogWrite(ENA, fanSpeed)` function sends a PWM signal to the motor driver to control the fan speed.
11. The `delay(1000)` function creates a one-second interval between successive temperature readings.
12. This process repeats continuously, automatically adjusting the fan speed according to temperature.

## Arduino Code

**Required Library:** DHT sensor library by Adafruit.

```cpp
#include "DHT.h"

#define DHTPIN 2
#define DHTTYPE DHT11
#define ENA 9
#define IN1 7
#define IN2 8

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  // Initialize DHT sensor
  dht.begin();

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
}

void loop() {
  float t = dht.readTemperature();

  int fanSpeed;

  if (t < 25) {
    fanSpeed = 0;
  }
  else if (t < 30) {
    fanSpeed = 100;
  }
  else if (t < 35) {
    fanSpeed = 180;
  }
  else {
    fanSpeed = 255;
  }

  analogWrite(ENA, fanSpeed);

  delay(1000);
}
```

## Output

| Temperature    | PWM Value | Fan Condition |
|----------------|-----------|---------------|
| Below 25°C     | 0         | OFF           |
| 25°C – 29.9°C  | 100       | Low Speed     |
| 30°C – 34.9°C  | 180       | Medium Speed  |
| 35°C and Above | 255       | Maximum Speed |

- **Low Temperature:** The fan remains OFF.
- **Moderate Temperature:** The fan operates at low or medium speed.
- **High Temperature:** The fan operates at maximum speed.
- **Automatic Speed Control:** Fan speed changes according to the measured temperature.

## Learning Outcomes

- Understanding the working principle of the DHT11 sensor.
- Interfacing temperature sensors with Arduino Uno.
- Learning how to use the DHT sensor library.
- Reading temperature values using `readTemperature()`.
- Understanding conditional statements (`if-else if-else`).
- Understanding PWM (Pulse Width Modulation).
- Learning how to use `analogWrite()` for motor speed control.
- Interfacing a DC motor with an L298N motor driver.
- Understanding temperature-based automation.
- Developing an automatic fan speed control system.
- Learning the basics of smart home automation.
