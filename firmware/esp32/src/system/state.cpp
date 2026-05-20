#include "state.h"

static DeviceState s_state = {
    nullptr,
    nullptr,
    0,
    0
};

void initState() {
    s_state.activeApp = "global";
    s_state.currentMenu = nullptr;
    s_state.currentMenuCount = 0;
    s_state.selectedIndex = 0;
}

DeviceState& getState() {
    return s_state;
}

void setActiveMenu(const MenuItem* menu, size_t count) {
    s_state.currentMenu = menu;
    s_state.currentMenuCount = count;
    s_state.selectedIndex = 0;
}

void setSelectedIndex(int index) {
    s_state.selectedIndex = index;
}
