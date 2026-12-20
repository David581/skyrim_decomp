// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing and CrashLogger PDB names.
// SPDX-License-Identifier: CC0-1.0
// 0x12178a0 MovementMessageActivateDoor::`scalar deleting destructor'
// CI hash: 0x12178a0 ??_GMovementMessageActivateDoor@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementMessageActivateDoor.h"

// Destroys the secondary action base first, then the inlined door base and its path reference.
MovementMessageActivateDoor::~MovementMessageActivateDoor()
{
}
