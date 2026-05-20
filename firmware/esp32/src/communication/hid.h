#pragma once

#include "types.h"

void initHid();
bool sendHidAction(const Action& action);
