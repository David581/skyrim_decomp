// Source exposure: mixed (a Fallout 4 symbol layout for member names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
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
