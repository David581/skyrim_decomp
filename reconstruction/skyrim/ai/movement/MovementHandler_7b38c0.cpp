// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and prototype also from the CrashLogger PDB.
// 0x7b38c0 MovementHandler::ProcessThumbstick
// CI hash: 0x7b38c0 ?ProcessThumbstick@MovementHandler@@QEAAXPEBUThumbstickEvent@@PEAUPlayerControlsData@@@Z
// Adapted bodies: none
#include "MovementHandler_7b38c0.h"

// Copies the x and y components of a thumbstick event into the controls data.
void MovementHandler::ProcessThumbstick(const ThumbstickEvent* a_event, PlayerControlsData* a_out)
{
    a_out->x = a_event->x;
    a_out->y = a_event->y;
}
