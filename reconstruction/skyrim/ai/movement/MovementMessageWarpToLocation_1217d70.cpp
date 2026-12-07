// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1217d70 MovementMessageWarpToLocation::Func3
// Adapted bodies: none
#include "MovementMessageWarpToLocation_1217d70.h"

void MovementMessageWarpToLocation::Func3(MovementStream1217d70* a_stream)
{
    Location.Function11b81e0(a_stream);
    a_stream->Slot01(&EulerAngles.x);
    a_stream->Slot01(&EulerAngles.y);
    a_stream->Slot01(&EulerAngles.z);
}
