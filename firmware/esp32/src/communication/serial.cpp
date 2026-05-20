#include <Arduino.h>

#include "serial.h"
#include "system/app_context.h"
#include "system/profiles.h"

void initSerial() {
    // Serial is initialized in main setup.
}

void pollSerial() {
    if (!Serial.available()) {
        return;
    }

    String line = Serial.readStringUntil('\n');
    line.trim();
    if (line.startsWith("APP:")) {
        String app = line.substring(4);
        app.trim();
        setFocusedApp(app.c_str());

        const Profile* profile = getProfileForApp(app.c_str());
        applyProfile(profile);
    }
}
