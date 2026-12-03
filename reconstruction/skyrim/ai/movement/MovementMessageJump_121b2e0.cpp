// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x121b2e0 MovementMessageJump::ctor
// CI hash: 0x121b2e0 ??0MovementMessageJump@@QEAA@M@Z
// Adapted bodies: none
#include "MovementMessageJump_121b2e0.h"

// Constructor of MovementMessageJump, the name the CrashLogger PDB gives it.
// It takes a float, which the listing stores at offset 0x18; the CrashLogger prototype
// lists only the this pointer, so the float parameter is added here to match the stores.
// The owner is the file's class, as the CrashLogger name gives it.
MovementMessageJump::MovementMessageJump(float a_jumpHeight) :
    fJumpHeight(a_jumpHeight)
{
}
