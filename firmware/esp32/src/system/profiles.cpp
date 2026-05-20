#include "profiles.h"

#include "system/state.h"
#include "ui/menu.h"

void initProfiles() {
    // TODO: Prepare profile registry.
}

bool loadProfiles() {
    // TODO: Load profiles from filesystem.
    return true;
}

const Profile* getProfileForApp(const char* app) {
    (void)app;
    // TODO: Return a matching profile once loaded.
    return nullptr;
}

bool applyProfile(const Profile* profile) {
    if (!profile) {
        return false;
    }

    setMenu(profile->menu, profile->menuCount);
    return true;
}
