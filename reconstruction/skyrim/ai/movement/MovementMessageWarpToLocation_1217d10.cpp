// Source exposure: mixed (image RTTI; community headers; Fallout 4 PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1217d10 MovementMessageWarpToLocation::WriteTo
// Adapted bodies: none
#include "MovementMessageWarpToLocation_1217d10.h"

// Writes the target location, then the three euler angles in x, y, z order.
void MovementMessageWarpToLocation::WriteTo(MovementMessageStream& out) const
{
    Location.WriteTo(out);
    out.WriteFloat(EulerAngles.x);
    out.WriteFloat(EulerAngles.y);
    out.WriteFloat(EulerAngles.z);
}
