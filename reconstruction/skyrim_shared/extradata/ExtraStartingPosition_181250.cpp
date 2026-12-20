// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x181250 ExtraStartingPosition::ExtraStartingPosition
// Adapted bodies: none
#include "ExtraStartingPosition_181250.h"

ExtraStartingPosition::ExtraStartingPosition(StartingRef* a_ref) :
    BSExtraData(),
    startPosition()
{
    startPosition.pos.x = a_ref->position.x;
    startPosition.pos.y = a_ref->position.y;
    startPosition.pos.z = a_ref->position.z;
    startPosition.rot.x = a_ref->angle.x;
    startPosition.rot.y = a_ref->angle.y;
    startPosition.rot.z = a_ref->angle.z;
    location = a_ref->GetLocation();
}
