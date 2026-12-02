// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b3c60 ToggleRunHandler::ProcessButton
// CI hash: 0x7b3c60 ?ProcessButton@ToggleRunHandler@@QEAAXPEAUButtonEvent@@PEAUPlayerControlsData@@@Z
// Adapted bodies: none
#include "ToggleRunHandler_7b3c60.h"

// Toggles the run flag on a button press. Ignored when the event value is zero or
// when the button has been held down for a non-zero time. The receiver is unused.
void ToggleRunHandler::ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data)
{
    if (a_event->value == 0.0f) {
        return;
    }
    if (a_event->heldDownSecs != 0.0f) {
        return;
    }
    a_data->running = !a_data->running;
}
