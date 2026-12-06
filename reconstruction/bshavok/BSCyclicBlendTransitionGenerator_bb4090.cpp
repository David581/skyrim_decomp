// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb4090 BSCyclicBlendTransitionGenerator::Clone
// CI hash: 0xbb4090 ?Clone@BSCyclicBlendTransitionGenerator@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSCyclicBlendTransitionGenerator_bb4090.h"

// A copy of this object, made by the class allocator.
BSCyclicBlendTransitionGenerator* BSCyclicBlendTransitionGenerator::Clone() const
{
    return new BSCyclicBlendTransitionGenerator(*this);
}
