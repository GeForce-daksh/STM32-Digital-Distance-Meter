# STM32 Digital Distance Meter

This project measures the distance of an object using an STM32 Blue Pill and a VL53L0X laser distance sensor.

The measured distance is displayed on a 16x2 I2C LCD in centimeters.

## Components Required

- STM32 Blue Pill (STM32F103C8T6)
- VL53L0X V2 Distance Sensor
- 16x2 I2C LCD
- ST-Link V2 Programmer
- Jumper Wires
- External 5V Power Supply

## Connections

### VL53L0X Sensor

| Sensor | STM32 Blue Pill |
|---|---|
| VIN | 3.3V |
| GND | GND |
| SDA | PB7 |
| SCL | PB6 |

### I2C LCD

| LCD | STM32 Blue Pill |
|---|---|
| VCC | External 5V |
| GND | GND |
| SDA | PB7 |
| SCL | PB6 |

Both devices share the same I2C bus.

Use a suitable I2C level shifter if the LCD backpack has 5V pull-ups.

## Arduino IDE Setup

1. Install STM32 board support in Arduino IDE.
2. Install the Adafruit VL53L0X library.
3. Install the LiquidCrystal_I2C library.
4. Select Generic STM32F1 Series.
5. Select BluePill F103C8.
6. Connect ST-Link V2 and upload the code.

## How It Works

The VL53L0X sensor measures the distance between the sensor and an object.

The STM32 reads the measurement and displays it on the LCD in centimeters.

A 4 cm software offset is used for zero-point adjustment.

## Features

- Real-time distance measurement
- LCD distance display in cm
- Simple zero-point calibration
- STM32-based embedded project

## Project Status

Completed and tested successfully.

## Author

Daksh Kumar

Instagram: @maxturbodiy
Youtube: @MaxturboDIY
