# Serial Servo Control

Controls a servo motor angle (`0°–180°`) from the Arduino IDE Serial Monitor using an ESP32S and the `ESP32Servo` library.

## Hardware
- ESP32S (NodeMCU-32S / CP2102)
- Micro Servo Motor (e.g., SG90 / MG90S)
- Jumper wires
- USB Data Cable *(an external 5V supply is recommended for larger servos)*

## Wiring
| Servo Wire | ESP32S Pin |
|---|---|
| Signal (Orange / Yellow) | **GPIO 18** |
| VCC (Red) | **5V / VIN** |
| GND (Brown / Black) | **GND** |

## Required Library
- **`ESP32Servo`** (install via **Sketch → Include Library → Manage Libraries...** in Arduino IDE)

## How to Run
1. Open `04-serial-servo-control.ino` in **Arduino IDE** and upload it to your ESP32S.
2. Open **Tools → Serial Monitor** and set the baud rate to **115200**.
3. Type an angle between `0` and `180` (for example, `90`) and press **Enter** to move the servo.

## Key Fix
- Uses `constrain(angle, 0, 180)` to keep inputs within valid servo bounds.
- Clears leftover newline/carriage return characters from the serial buffer after reading an angle so `Serial.parseInt()` does not return `0` and snap the servo back to `0°`.
