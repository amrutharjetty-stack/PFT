
# PFT Smart Rep Counter

An Arduino-based Physical Fitness Test (PFT) system designed to track push-up repetitions and timed exercise performance using an ultrasonic sensor and an OLED display.

## Project Overview

This project aims to develop a multifunctional fitness tracking device that combines hardware and programming to monitor exercise performance in real time.

The system uses an Arduino Uno, an HC-SR04 ultrasonic sensor, a rotary encoder, an OLED display, an LED, and a buzzer.

## Features

The system is designed around three operating pages:

### Page 1: Push-Up Counter
- Set a target number of repetitions.
- Automatically detect push-up repetitions.
- Display the current repetition count.
- Provide LED and buzzer feedback.

### Page 2: PFT Timer
- Set a countdown timer.
- Start and pause the timer.
- Display the remaining time.
- Provide an alert when the timer finishes.

### Page 3: Timed Push-Ups
- Set a countdown duration.
- Count push-ups while the timer is running.
- Display the remaining time and repetition count.
- Show the final repetition total when time expires.

## Hardware Components

- Arduino Uno Rev3
- HC-SR04 Ultrasonic Sensor
- SH1107 OLED Display (128 × 64)
- KY-040 Rotary Encoder
- Green LED
- Passive Buzzer
- Resistors and jumper wires

## Software and Technologies

- Arduino IDE
- C/C++
- Adafruit GFX Library
- Adafruit SH110X Library

## How It Works

The ultrasonic sensor measures distance to detect movement. The program uses distance thresholds to identify the down and up positions of a push-up.

The rotary encoder allows the user to navigate between pages, adjust settings, and control the device.

## Development Status

**Current stage:** Prototype development and testing.

The project is being developed incrementally, with a focus on reliable repetition detection, countdown timing, OLED display functionality, and page navigation.

## Future Improvements

- Improve repetition detection accuracy.
- Refine the OLED interface.
- Test and optimize all three operating pages.
- Improve hardware reliability.
- Document prototype testing and results.
- Design the actual housing for the prototype and test. 

## Project Documentation

Additional documentation, including system flowcharts, hardware connections, and prototype images, will be added as development progresses.
