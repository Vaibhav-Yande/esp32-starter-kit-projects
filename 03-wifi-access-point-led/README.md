# Wi-Fi Access Point (AP) LED Control

Turns the ESP32 into its own standalone Wi-Fi hotspot (Access Point) with a built-in HTTP web server to control the onboard blue LED (`GPIO 2`)—no external router or internet required.

## Hardware
- ESP32S (NodeMCU-32S / CP2102)
- USB Data Cable
- Smartphone or laptop with Wi-Fi

## Difference from Project 02
- **Project 02 (Station Mode):** Connects to an existing home Wi-Fi router.
- **Project 03 (Access Point Mode):** Broadcasts its own Wi-Fi network directly from the ESP32.

## How to Run
1. Open `03-wifi-access-point-led.ino` in **Arduino IDE** and upload it to your ESP32S.
2. On your phone or laptop, connect to the Wi-Fi network:
   - **SSID:** `Myesp32`
   - **Password:** `Esp32pass`
3. Open a web browser and go to **`http://192.168.4.1`** (or confirm the IP in **Tools → Serial Monitor** at **115200** baud).
4. Click the links on the page (or visit `/H` and `/L`) to turn the onboard LED on and off.
