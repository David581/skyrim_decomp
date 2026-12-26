// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlenderGeneratorChild: EXE_RTTI
// generator, boneWeights, weight, worldFromModelWeight, unk48, a_other: GUESS(low)
#pragma once

#include "hkbBoneWeightArray.h"
#include "hkbGenerator.h"
#include "hkRefPtr.h"

// One of the generators that a blender generator mixes.
class hkbBlenderGeneratorChild : public hkbBindable
{
public:
    hkbBlenderGeneratorChild() : generator{ nullptr }, boneWeights{ nullptr }, weight(1.0f), worldFromModelWeight(1.0f) {}
    hkbBlenderGeneratorChild(const hkbBlenderGeneratorChild& a_other);

    hkRefPtr<hkbGenerator>       generator;             // 30
    hkRefPtr<hkbBoneWeightArray> boneWeights;           // 38
    float                        weight;                // 40
    float                        worldFromModelWeight;  // 44
    std::uint64_t                unk48;                 // 48
};
static_assert(sizeof(hkbBlenderGeneratorChild) == 0x50, "hkbBlenderGeneratorChild size");
