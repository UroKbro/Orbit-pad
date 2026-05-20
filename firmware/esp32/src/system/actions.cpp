#include "actions.h"

#include "communication/hid.h"

void executeAction(const Action& action) {
    sendHidAction(action);
}
