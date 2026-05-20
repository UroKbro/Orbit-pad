#pragma once

#include "types.h"

void initState();
DeviceState& getState();
void setActiveMenu(const MenuItem* menu, size_t count);
void setSelectedIndex(int index);
