# ORBIT Firmware Architecture

This document summarizes the intended firmware layout for the ESP32 runtime.

## Goals
- Keep all behavior data-driven through JSON presets.
- Keep HID execution isolated from UI and rendering.
- Keep the desktop app lightweight (only context detection and profile sync).

## Core Systems
1. Input
2. UI
3. System
4. Profiles
5. Communication
6. Storage

## Runtime Flow
1. Boot and initialize hardware.
2. Mount filesystem and load presets.
3. Wait for the focused app context.
4. Load matching menu.
5. Navigate and execute actions.
6. Provide LED/haptic feedback.
