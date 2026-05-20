#include "navigation.h"

#include "system/state.h"
#include "system/actions.h"

void handleEncoderDelta(int delta) {
    DeviceState& state = getState();
    if (state.currentMenuCount == 0) {
        return;
    }

    int nextIndex = state.selectedIndex + delta;
    if (nextIndex < 0) {
        nextIndex = 0;
    }
    if (nextIndex >= static_cast<int>(state.currentMenuCount)) {
        nextIndex = static_cast<int>(state.currentMenuCount) - 1;
    }

    setSelectedIndex(nextIndex);
}

void handleSelect() {
    DeviceState& state = getState();
    if (!state.currentMenu || state.currentMenuCount == 0) {
        return;
    }

    const MenuItem& item = state.currentMenu[state.selectedIndex];
    executeAction(item.action);
}
