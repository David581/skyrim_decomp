// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4f74a0 PathingRequestFlyOrbit::CopyData
// Adapted bodies: none
#include "PathingRequestFlyOrbit_4f74a0.h"

void PathingRequestFlyOrbit::CopyData(BSPathingRequest* a_target) const
{
    PathingRequestFlyOrbit* const dest = static_cast<PathingRequestFlyOrbit*>(a_target);
    dest->orbitData.unk00 = orbitData.unk00;
    dest->orbitData.unk04 = orbitData.unk04;
    dest->orbitData.unk08 = orbitData.unk08;
    dest->orbitData.unk0C = orbitData.unk0C;
    dest->orbitData.unk10 = orbitData.unk10;
    PathingRequestFly::CopyData(a_target);
}
