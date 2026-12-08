// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1001e10 BSParentVelocityModifier::ApplyParentVelocity
// Adapted bodies: none
#include "BSParentVelocityModifier_1001e10.h"

void BSParentVelocityModifier::ApplyParentVelocity(NiPSysData* data, std::uint16_t particle, NiPoint3* positions)
{
    NiParticleInfo& info = data->particleInfo[particle];
    info.velocity.x += parentVelocity.x;
    info.velocity.y += parentVelocity.y;
    info.velocity.z += parentVelocity.z;
    positions[particle] -= parentVelocity * positionScale;
}
