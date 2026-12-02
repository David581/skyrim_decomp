// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7ad430 HeldStateHandler::Function7ad430
// CI hash: 0x7ad430 ?Function7ad430@HeldStateHandler@@QEAAXPEAUButtonEvent@@@Z
// Adapted bodies: none
#include "HeldStateHandler_7ad430.h"

// Clears heldStateActive when the event's first float is zero and its second float is not
// negative; otherwise sets it. The owner is HeldStateHandler because the flag at offset 0x10
// matches the PDB layout; the PDB prototype's first parameter is not used as the owner.
void HeldStateHandler::Function7ad430(ButtonEvent* a_event)
{
    if (0.0f != a_event->unk28 || 0.0f > a_event->unk2C) {
        heldStateActive = true;
        return;
    }
    heldStateActive = false;
}
