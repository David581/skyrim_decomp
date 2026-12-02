// Source exposure: mixed (pinned image listing; CrashLogger PDB name and layout).
// Code origin: original, from the pinned image listing; name and layout from the CrashLogger PDB.
// 0x7b37b0 LookHandler::ProcessThumbstick
// CI hash: 0x7b37b0 ?ProcessThumbstick@LookHandler@@QEAAXPEBUThumbstickEvent@@PEAUPlayerControlsData@@@Z
// Adapted bodies: none
#include "LookHandler_7b37b0.h"

// Copies two 32-bit fields of the event into the controls record. The first
// (this) parameter of the PDB prototype is not used by these bytes, so the
// owner is not settled here: the class stays LookHandler from the file name.
void LookHandler::ProcessThumbstick(const ThumbstickEvent* a_event, PlayerControlsData* a_controls)
{
    a_controls->unk08 = a_event->unk28;
    a_controls->unk0C = a_event->unk2C;
}
