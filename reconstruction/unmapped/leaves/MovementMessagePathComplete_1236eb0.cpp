// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x1236eb0 MovementMessagePathComplete::MovementMessagePathComplete
// Adapted bodies: none
#include "MovementMessagePathComplete_1236eb0.h"

MovementMessagePathComplete::MovementMessagePathComplete(
    const IntrusivePtr<MovementPathOwner>& a_owner,
    const IntrusivePtr<MovementPathData>& a_pathData) :
    MovementMessage(a_owner),
    pathData(a_pathData)
{
}
