# 🔌 ESP8266 Wi-Fi LED Control System

A peer-to-peer communication system using two ESP8266 modules—one as a TCP server controlling an LED, and the other as a client sending commands over Wi-Fi. This project demonstrates real-time device-to-device messaging, embedded control, and basic networking protocols.

## 📦 What Is ESP8266?

The ESP8266 is a low-cost Wi-Fi-enabled microcontroller with the following key features:

- 📡 **Integrated Wi-Fi Module**: Supports 802.11 b/g/n with full TCP/IP stack
- 🧠 **32-bit RISC CPU**: Tensilica L106 running at 80 MHz (can be overclocked to 160 MHz)
- 💾 **Flash Memory**: Typically 4MB (varies by board)
- 🔌 **GPIO Pins**: Multiple digital I/O pins for sensors, actuators, and communication
- 🔌 **Serial Communication**: UART, SPI, I2C supported
- ⚡ **Low Power Consumption**: Ideal for battery-powered IoT applications

This board is widely used in smart home devices, sensor networks, and DIY IoT systems due to its compact size and powerful networking capabilities.

## 🛠️ Hardware Requirements

| Component         | Quantity | Description                          |
|-------------------|----------|--------------------------------------|
| ESP8266 (NodeMCU) | 2        | One for server, one for client       |
| LED               | 1        | Connected to server ESP8266 (D1 pin) |
| Resistor          | 1        | 220Ω for current limiting            |
| Breadboard + Wires| As needed| For prototyping setup                |

## 📐 Circuit Diagram

<img width="446" height="349" alt="Screenshot 2025-09-23 at 10 31 01 AM" src="https://github.com/user-attachments/assets/0ef9c697-82a1-45dc-8abe-d90047b535ed" />
