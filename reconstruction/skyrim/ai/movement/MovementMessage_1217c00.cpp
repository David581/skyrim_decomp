// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1217c00 MovementMessageWarpToLocation::MovementMessageWarpToLocation
// Adapted bodies: none
#include "MovementMessage_1217c00.h"

MovementMessageWarpToLocation::MovementMessageWarpToLocation(const BSPathingLocation& a_location, const NiPoint3& a_angle) :
    location(a_location),
    angle(a_angle)
{}
