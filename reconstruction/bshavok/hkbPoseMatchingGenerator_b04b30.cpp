// Source exposure: mixed (the pinned image listing and its RTTI; through hkbBlenderGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb04b30 hkbPoseMatchingGenerator::Clone
// CI hash: 0xb04b30 ?Clone@hkbPoseMatchingGenerator@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbPoseMatchingGenerator_b04b30.h"

// A copy of this object, made by the class allocator.
hkbPoseMatchingGenerator* hkbPoseMatchingGenerator::Clone() const
{
    return new hkbPoseMatchingGenerator(*this);
}
