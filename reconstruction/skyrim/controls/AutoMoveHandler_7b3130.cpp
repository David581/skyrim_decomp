// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7b3130 AutoMoveHandler::ProcessButton
// CI hash: 0x7b3130 ?ProcessButton@AutoMoveHandler@@SAXPEAVPlayerInputHandler@@PEAUButtonEvent@@PEAUPlayerControlsData@@@Z
// Adapted bodies: none
#include "AutoMoveHandler_7b3130.h"

// Flips the flag in the controls data when the event has a nonzero first value and a zero
// second value. The handler argument is not used.
void AutoMoveHandler::ProcessButton(PlayerInputHandler* /*a_handler*/, ButtonEvent* a_event, PlayerControlsData* a_controls)
{
    if (0.0f != a_event->unk28 && 0.0f == a_event->unk2C) {
        a_controls->unk24 = !a_controls->unk24;
    }
}
