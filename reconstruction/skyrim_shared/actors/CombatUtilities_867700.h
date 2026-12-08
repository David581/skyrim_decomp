// Source exposure: mixed (CrashLogger PDB names; community parameter names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatUtilities: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CombatUtilities::ComputeProjectileArcAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// a_speed, a_gravity: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); generic parameter names, not taken from it
// a_distance, a_height, a_highArc, kUnreachableAngle, speedSquared, scaledDistance, discriminant, root, inverse, low, high: GUESS(low)
#pragma once

class CombatUtilities
{
public:
    static float ComputeProjectileArcAngle(float a_distance, float a_height, float a_speed, float a_gravity, bool a_highArc);
};
