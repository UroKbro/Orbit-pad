#pragma once

#include "types.h"

void initProfiles();
bool loadProfiles();
const Profile* getProfileForApp(const char* app);
bool applyProfile(const Profile* profile);
