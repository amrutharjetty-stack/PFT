# Pin Connections

## Project: Physical Fitness Test (PFT) Device

**Microcontroller:** Arduino Uno Rev3

This document outlines the pin assignments between the Arduino Uno and the electronic components used in the PFT device.

## 1. Ultrasonic Sensor (HC-SR04)

| Sensor Pin | Arduino Pin | Function |
|---|---|---|
| VCC | 5V | Power supply |
| GND | GND | Ground |
| TRIG | D9 | Sends ultrasonic signal |
| ECHO | D10 | Receives reflected signal |

**Purpose:** Measures distance to detect movement for repetition counting.

## 2. OLED Display (SH1107)

| OLED Pin | Arduino Pin | Function |
|---|---|---|
| VCC | Verify module rating | Power supply |
| GND | GND | Ground |
| SDA | A4 | I2C data |
| SCL | A5 | I2C clock |
| RESET (if used) | D7 | Display reset |

**Purpose:** Displays the current mode, repetition count, timer, and device status.

## 3. Rotary Encoder (KY-040)

| Encoder Pin | Arduino Pin | Function |
|---|---|---|
| CLK | D2 | Clock signal |
| DT | D3 | Direction signal |
| SW | D4 | Push-button input |
| + | Verify module rating | Power supply |
| GND | GND | Ground |

**Purpose:** Allows the user to navigate between modes and adjust settings.

## 4. Passive Buzzer

| Buzzer Pin | Arduino Pin | Function |
|---|---|---|
| Signal (+) | D8 | Audio output |
| GND (-) | GND | Ground |

**Purpose:** Provides sound feedback during repetitions and timer completion.

## 5. Green LED

| LED Connection | Arduino Pin | Function |
|---|---|---|
| Anode (+) | D11 (through a current-limiting resistor) | Visual output |
| Cathode (-) | GND | Ground |

**Purpose:** Provides visual feedback during device operation.

## 6. Pin Summary

| Arduino Pin | Connected Component |
|---|---|
| D2 | Rotary Encoder CLK |
| D3 | Rotary Encoder DT |
| D4 | Rotary Encoder SW |
| D7 | OLED RESET (if used) |
| D8 | Passive Buzzer |
| D9 | HC-SR04 TRIG |
| D10 | HC-SR04 ECHO |
| D11 | Green LED |
| A4 | OLED SDA |
| A5 | OLED SCL |
| 5V | Sensor and compatible module power |
| GND | Common ground |

## Notes

- Confirm the OLED module's voltage requirements before connecting its power.
- Use a suitable current-limiting resistor with the LED.
- Verify all connections against the actual physical circuit.
- Update this document whenever a hardware connection changes.
