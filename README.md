# 🌌 ORBIT – Context Dial

[![Build Status](https://img.shields.io/badge/status-active-success.svg)](#)
[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)
[![Platform](https://img.shields.io/badge/platform-ESP32--S3-blue.svg)](#)

ORBIT is a **context-aware hardware control system** designed around a smart rotary input device. Powered by an ESP32-S3 and a background desktop engine, it dynamically reconfigures its control surface based on the active application on your computer.

No more static macro pads. ORBIT is a **living control surface** that evolves with your workflow.

---

## 📖 Table of Contents
- [🧠 Core Philosophy](#-core-philosophy)
- [🎛️ Key Features](#️-key-features)
- [⚙️ System Overview](#️-system-overview)
- [🔃 Architecture](#-architecture)
- [🚀 Getting Started](#-getting-started)
- [📂 Project Structure](#-project-structure)
- [🎚️ Preset System](#️-preset-system)
- [🛠️ Tech Stack](#️-tech-stack)
- [🔮 Roadmap](#-roadmap)
- [📄 License](#-license)

---

## 🧠 Core Philosophy

Traditional input devices are static; most software is dynamic. ORBIT bridges this gap by interpreting physical inputs through the lens of active software context.

> **Input Event** ➔ **Context Engine** ➔ **Logical Action** ➔ **Tactile/Visual Feedback**

ORBIT turns a simple rotary controller into a **universal adaptive control layer**.

---

## 🎛️ Key Features

- 📱 **Context-Aware Control**: Automatically swaps profiles when you switch between apps (e.g., Spotify to VS Code).
- 🔄 **Layered Input System**: Single inputs gain multiple meanings through modifiers (Hold, Double-tap, Triple-tap).
- ⚡ **Real-Time Interaction**: Low-latency communication ensures instant system response and feedback.
- 🌈 **Visual & Haptic Feedback**: WS2812 LED ring and DRV2605L haptic driver provide immediate confirmation of actions.
- 🎯 **JSON-Driven Presets**: Completely customizable behavior without re-flashing firmware.

---

## ⚙️ System Overview

### 🔌 Hardware (ESP32-S3)
The physical interface that captures human interaction.
- **Rotary Encoder**: The primary high-resolution input.
- **Tactile Buttons**: Support for press, hold, and multi-tap.
- **LED Ring**: Provides visual state indication.
- **Haptic Motor**: Simulates detents and confirms actions.

### 🧠 Desktop App (The Brain)
A persistent background service managing the logic.
- **Context Detection**: Monitors the OS for the focused window.
- **Preset Manager**: Maps raw serial events to logic.
- **Action Executor**: Simulates keystrokes, media commands, or API calls.

---

## 🔃 Architecture

```mermaid
graph TD
    A[ESP32 Device] -- USB Serial (Events) --> B[Desktop Background App]
    B -- App Detection --> C{Preset Engine}
    C -- Match Profile --> D[Action Executor]
    D -- OS Commands --> E[System / Apps]
    B -- Feedback Commands --> A
    A -- Visual/Haptic --> F[User]
```

---

## 🚀 Getting Started

### 1. Hardware Setup
1. Connect your **ESP32-S3** dev board.
2. Ensure you have the **WS2812 LED** and **DRV2605L** wires correctly (see `/docs/wiring.md`).

### 2. Flash Firmware
Using **PlatformIO**:
```bash
# Navigate to firmware directory
cd firmware
# Upload to device
pio run --target upload
```

### 3. Desktop Application
Install dependencies and start the background engine:
```bash
cd desktop-app
npm install
npm run dev
```

---

## 📂 Project Structure

```text
orbit/
├── firmware/      # ESP32-S3 C++ code (PlatformIO/Arduino)
├── desktop-app/   # Node.js/Tauri background daemon
├── Shared/        # Unified protocols and preset definitions
│   ├── Constants/ # Shared IDs and event types
│   ├── Presets/   # App-specific configuration files (JSON)
│   └── Protocol/  # Communication message structures
└── docs/          # Hardware schematics and API references
```

---

## 🎚️ Preset System

Presets define how ORBIT behaves for specific applications. They are stored in `Shared/Presets/`.

**Example: Spotify Profile (`spotify.json`)**
```json
{
  "app": "spotify",
  "default": {
    "encoder_rotate_cw": "volume_up",
    "encoder_rotate_ccw": "volume_down",
    "button_press": "media_play_pause"
  },
  "hold": {
    "encoder_rotate_cw": "media_next",
    "encoder_rotate_ccw": "media_prev"
  }
}
```

---

## 🛠️ Tech Stack

- **Firmware**: C++ (Arduino/PlatformIO), ESP32-S3.
- **Desktop**: Node.js (SerialPort, RobotJS), optionally Tauri for UI.
- **Communication**: USB Serial (CDC) with a custom packet protocol.

---

## 🔮 Roadmap

- [ ] Visual Preset Editor (Web-based or Desktop).
- [ ] Support for HID profile (fallback mode).
- [ ] Plugin system for custom JavaScript actions.
- [ ] Wireless support via BLE/ESP-NOW.

---

## 📄 License

Distributed under the **MIT License**. See [LICENSE](LICENSE) for more information.

---

<p align="center">
  Built with ❤️ for better workflows.
</p>
