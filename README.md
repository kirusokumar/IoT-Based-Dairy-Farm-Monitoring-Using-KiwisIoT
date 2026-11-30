# 🐄 IoT-Based Dairy Farm Monitoring Using KiwisIoT

Monitor dairy farm environmental conditions using ESP8266 NodeMCU, DHT11, and MQ-135 sensors with a cloud-connected KiwisIoT dashboard.

## 📖 About the Project

This project is designed to monitor environmental conditions inside a dairy farm using IoT technology.

The system uses an ESP8266 NodeMCU, DHT11 temperature and humidity sensor, and MQ-135 air quality sensor to collect environmental readings. The collected data is transmitted to the KiwisIoT cloud dashboard, allowing users to remotely monitor temperature, humidity, air-quality-related readings, and the overall farm environment status.

This project provides a simple prototype for IoT-based dairy farm environmental monitoring.

## 🛠️ Hardware Components

- ESP8266 NodeMCU
- DHT11 Temperature and Humidity Sensor
- MQ-135 Air Quality Sensor
- Jumper Wires
- USB Cable
- Breadboard (optional)

## ⚡ Features

- Real-time temperature monitoring
- Humidity monitoring
- MQ-135 air-quality-related readings
- Dairy farm environment status monitoring
- Wi-Fi connectivity
- Cloud-based monitoring using KiwisIoT

## 🔌 Circuit Connections

### DHT11 Sensor

| DHT11 | NodeMCU |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | D4 |

### MQ-135 Sensor

| MQ-135 | NodeMCU |
|---|---|
| VCC | Appropriate supply voltage |
| GND | GND |
| AOUT | A0 |

**Note:** Ensure that the MQ-135 analog output voltage is within the safe input range of your NodeMCU A0 pin. Use a suitable voltage divider if necessary.

## 📊 KiwisIoT Dashboard

The project sends the following information to the KiwisIoT dashboard:

- **Channel 0:** Temperature
- **Channel 1:** Humidity
- **Channel 2:** MQ-135 Sensor Reading
- **Channel 3:** Farm Environment Status

The dashboard can display sensor readings using numeric widgets, gauges, charts, and text widgets.

## 🚀 How It Works

The DHT11 sensor measures the temperature and humidity inside the dairy farm environment, while the MQ-135 sensor provides an analog reading related to the surrounding air.

The ESP8266 NodeMCU collects the sensor readings and compares them with predefined demonstration thresholds.

When the temperature exceeds 35°C, humidity exceeds 75%, or the MQ-135 analog reading exceeds 450, the system displays **CHECK FARM ENVIRONMENT**.

Otherwise, the system displays **FARM ENVIRONMENT NORMAL**.

The sensor readings and monitoring status are transmitted through Wi-Fi to the KiwisIoT cloud dashboard, allowing users to monitor environmental conditions remotely.

## 🌐 KiwisIoT Integration

KiwisIoT is used to visualize the sensor readings collected by the ESP8266 NodeMCU. The cloud dashboard helps users observe environmental changes and monitor the dairy farm environment remotely.

## 🔮 Future Improvements

- Add alert notifications
- Add automatic ventilation control
- Add a buzzer for local alerts
- Add environmental data logging
- Add multiple sensor nodes
- Improve dashboard visualization
- Integrate additional environmental sensors

## ⚠️ Disclaimer

This project is an educational environmental monitoring prototype. The DHT11 and MQ-135 are not certified livestock health, animal welfare, or gas-safety monitoring instruments. The MQ-135 is a general-purpose sensor and does not reliably identify specific gases or their concentrations. This system should not replace professional farm monitoring or animal-care practices.

## 📷 Project Tutorial

Read the complete project tutorial on Hackster.io:

https://www.hackster.io/kirusokumar/iot-based-dairy-farm-monitoring-using-kiwisiot-4e0d77

## 🌱 Explore KiwisIoT

I use KiwisIoT to connect my IoT projects with a cloud-based dashboard, making it easy to monitor sensor data and manage connected devices in real time. If you're interested in building your own IoT projects, visit the KiwisIoT website and explore the example projects to get started.

You can also explore the **Arduino IDE integration and KiwisIoT Arduino library** to learn how to connect your hardware, send sensor data, and build your own IoT applications.

**Website:** https://www.kiwisiot.in/

**Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects/tree/main

Explore the Arduino IDE and KiwisIoT library to start building your own connected projects!

---

⭐ If you find this project useful, feel free to explore, build, and share your own IoT ideas!
