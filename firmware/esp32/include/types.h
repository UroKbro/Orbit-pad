#pragma once

#include <stddef.h>
#include <stdint.h>

struct Action {
    const char* id;
    const char* payload;
};

struct MenuItem {
    const char* name;
    Action action;
};

struct Profile {
    const char* app;
    uint32_t color;
    const MenuItem* menu;
    size_t menuCount;
};

struct DeviceState {
    const char* activeApp;
    const MenuItem* currentMenu;
    size_t currentMenuCount;
    int selectedIndex;
};
