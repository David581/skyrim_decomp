// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x12370d0 MovementMessagePathCleared::MovementMessagePathCleared
// Adapted bodies: none
#include "MovementMessagePathCleared_12370d0.h"

MovementMessagePathCleared::MovementMessagePathCleared(
    const IntrusivePtr<MovementPathOwner>& a_owner,
    const IntrusivePtr<MovementPathData>& a_pathData) :
    MovementMessage(a_owner),
    pathData(a_pathData)
{
}
