# Traffic Light Controller with Arduino

A simple Arduino project that simulates a traffic light system with 3 LEDs (red, yellow, and green).

## 📋 Description

This project creates a realistic traffic light sequence that mimics real-world traffic signals. The sequence follows these steps:

1. **Red Light**: The red LED lights up for 5 seconds (stop)
2. **Yellow Light**: The yellow LED lights up for 2 seconds (prepare to go)
3. **Green Light**: The green LED lights up for 15 seconds (go)
4. **All Off**: All LEDs turn off for 2 seconds before the cycle repeats

## 🔧 Hardware Requirements

- **Arduino board** (Uno)
- **3 LEDs** (1 red, 1 yellow, 1 green)
- **3 resistors** (220Ω)
- **Breadboard**
- **Jumper wires**

## 🔌 Circuit Diagram

### Connections

| LED Color | Arduino Pin | Components                 |
| --------- | ----------- | -------------------------- |
| Red       | Pin 7       | LED + 220Ω resistor to GND |
| Yellow    | Pin 4       | LED + 220Ω resistor to GND |
| Green     | Pin 2       | LED + 220Ω resistor to GND |

### Wiring Instructions

1. Connect the **anode** (long leg) of each LED to its corresponding Arduino digital pin
2. Connect the **cathode** (short leg) of each LED to a 220Ω resistor
3. Connect the other end of each resistor to **GND** (ground)


<img width="1072" height="591" alt="image" src="https://github.com/user-attachments/assets/f09c5240-7237-460f-a5bd-c4f767d777f5" />
