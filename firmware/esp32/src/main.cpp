#include <Arduino.h>

#include "config.h"
#include "globals.h"
#include "pinout.h"

#include "input/encoder.h"
#include "input/button.h"
#include "input/touch.h"

#include "ui/menu.h"
#include "ui/display.h"
#include "ui/leds.h"
#include "ui/haptics.h"

#include "system/state.h"
#include "system/app_context.h"
#include "system/profiles.h"
#include "system/actions.h"
#include "system/navigation.h"

#include "communication/serial.h"
#include "communication/hid.h"

#include "storage/filesystem.h"
#include "storage/preset_loader.h"

bool g_debugEnabled = true;

void setup() {
    Serial.begin(ORBIT_SERIAL_BAUD);

    initState();
    initAppContext();

    initFilesystem();
    mountFilesystem();

    initProfiles();
    loadProfiles();

    initEncoder();
    initButton();
    initTouch();

    initMenu();
    initDisplay();
    initLeds();
    initHaptics();

    initSerial();
    initHid();
}

void loop() {
    pollSerial();

    updateEncoder();
    updateButton();
    updateTouch();

    updateMenu();
    renderDisplay();
    updateLeds();
    updateHaptics();
}
