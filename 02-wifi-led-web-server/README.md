# Wi-Fi Web Server LED Control

Controls the ESP32 onboard blue LED (GPIO 2) over local Wi-Fi using a simple HTTP web server hosted directly on the board.

## Hardware
- ESP32S (NodeMCU-32S / CP2102)
- USB Data Cable
- Local 2.4 GHz Wi-Fi network

## How to Run
1. Open `02-wifi-led-web-server.ino` in **Arduino IDE**.
2. Replace `YOUR_WIFI_NAME` and `YOUR_WIFI_PASSWORD` with your local Wi-Fi credentials.
3. Upload the sketch to your ESP32S.
4. Open **Tools → Serial Monitor** (set baud rate to **115200**) and copy the printed IP address.
5. Open `http://<IP_ADDRESS>` in any browser on the same Wi-Fi network to turn the LED on (`/H`) or off (`/L`).
