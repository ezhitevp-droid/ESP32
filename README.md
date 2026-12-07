# ESP32 / ESP8266 Wi-Fi Setup and IP Address Display

## 📌 Project Overview

This project demonstrates how to set up an ESP32 or ESP8266 development board using the Arduino IDE, install the required board support packages, connect the microcontroller to a Wi-Fi network, and print its assigned IP address through the Serial Monitor.

The project introduces basic IoT (Internet of Things) connectivity and helps beginners understand how microcontrollers communicate with wireless networks.

## 🎯 Objectives

- Install ESP32 or ESP8266 board support in Arduino IDE.
- Configure the development environment.
- Connect the ESP32/ESP8266 to a Wi-Fi network.
- Establish a wireless connection.
- Retrieve and display the assigned IP address.
- Monitor Wi-Fi connection status using the Serial Monitor.

## 🛠️ Components Required

| Component | Quantity |
|---|---:|
| ESP32 Development Board or ESP8266 NodeMCU | 1 |
| USB Data Cable | 1 |
| Wi-Fi Router / Hotspot (2.4 GHz) | 1 |
| Computer with Arduino IDE | 1 |

## 💻 Software Requirements

- Arduino IDE
- ESP32 Board Package or ESP8266 Board Package
- USB Drivers (if required)
- Wi-Fi Network

## ⚙️ Installation and Setup

### Step 1: Install Arduino IDE

1. Download Arduino IDE from https://www.arduino.cc/en/software
2. Install and open Arduino IDE.

### Step 2: Install ESP32 Board Support

1. Open Arduino IDE.
2. Navigate to **File → Preferences**.
3. Add this URL under Additional Boards Manager URLs:

`https://espressif.github.io/arduino-esp32/package_esp32_index.json`

4. Open **Tools → Board → Boards Manager**.
5. Search for ESP32.
6. Install the ESP32 board package.

For ESP8266, use:

`https://arduino.esp8266.com/stable/package_esp8266com_index.json`

Search for ESP8266 in Boards Manager and install it.

### Step 3: Connect the Board

1. Connect the ESP32/ESP8266 to your computer using a USB data cable.
2. Select the appropriate board.
3. Select the correct COM port.

## 🔌 Circuit / Hardware Connection

No external circuit connections are required.

Connect the ESP32 or ESP8266 directly to the computer through a USB data cable. The USB connection provides power and enables program uploading and serial communication.

## 📝 Arduino Code

The ESP32 and ESP8266 use different Wi-Fi libraries.

**ESP32 code:**

```cpp
#include <WiFi.h>

const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

void setup() {
  Serial.begin(115200);

  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("WiFi Connected!");

  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());
}

void loop() {
}
```

## 📟 Serial Monitor Output

Example output:

```text
Connecting to WiFi........
WiFi Connected!
IP Address: 192.168.1.105
```

*Note: The IP address will vary depending on the connected Wi-Fi network.*

## 🔍 Working Principle

1. The ESP32/ESP8266 starts the Wi-Fi communication module.
2. The board searches for the configured Wi-Fi network.
3. It authenticates using the provided Wi-Fi credentials.
4. After successful connection, the router assigns an IP address using DHCP.
5. The IP address is retrieved using `WiFi.localIP()`.
6. The assigned IP address is displayed in the Serial Monitor.

## ⚙️ Arduino IDE Configuration

| Parameter | Configuration |
|---|---|
| Board | ESP32 Dev Module |
| Upload Speed | 115200 |
| Baud Rate | 115200 |
| Port | Selected COM Port |
| Wi-Fi Frequency | 2.4 GHz |

## 🚀 Applications

- IoT-based home automation
- Wireless sensor monitoring
- Smart agriculture systems
- Remote monitoring applications
- IoT web servers
- Wireless data communication

## 📚 Learning Outcomes

- Understanding ESP32/ESP8266 development boards.
- Installing and configuring board support packages.
- Learning basic Wi-Fi connectivity.
- Understanding IP address allocation.
- Using the Arduino Serial Monitor for debugging.
- Building a foundation for IoT-based projects.

## 🔮 Future Improvements

- Create a web server using ESP32.
- Control LEDs and electrical appliances through Wi-Fi.
- Send sensor readings to cloud platforms.
- Develop a mobile-based IoT monitoring system.
- Integrate MQTT communication.

## 👨‍💻 Project Information

**Project Name:** ESP32 / ESP8266 Wi-Fi Setup and IP Address Display

**Platform:** Arduino IDE

**Controller:** ESP32 / ESP8266

**Domain:** Embedded Systems and Internet of Things (IoT)

---

**Conclusion:** This project successfully demonstrates the basic configuration of an ESP32/ESP8266 development board, wireless network connectivity, and IP address retrieval. It provides a starting point for developing advanced IoT applications.
