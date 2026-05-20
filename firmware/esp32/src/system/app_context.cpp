#include <Arduino.h>

#include "app_context.h"

static String s_app;

void initAppContext() {
    s_app = "global";
}

void setFocusedApp(const char* app) {
    if (app && app[0] != '\0') {
        s_app = app;
    }
}

const char* getFocusedApp() {
    return s_app.c_str();
}
