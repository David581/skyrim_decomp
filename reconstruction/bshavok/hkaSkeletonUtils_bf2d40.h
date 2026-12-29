// Source exposure: mixed (sibling decompilation code; names from a sibling symbol file; community headers through hkaSkeleton_bf2d40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkaSkeletonUtils, hkaSkeletonUtils::getModelSpaceScale: SYMBOLS(fnv-x360-pdb)
// blendPoses, numBones, poseA, poseB, weight, poseOut: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the CrashLogger PDB calls the function hkbBlendPoses_140b12fa0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_f_o2.cpp:167
// g_vector19ba680, one, scale, a_skeleton, a_transforms, a_bone, a_product: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/animation/rig/hkaskeletonutils.cpp:697 (CC0-1.0); names, and the steps of the body in the .cpp file
#pragma once

#include <cstdint>

#include "hkaSkeleton_bf2d40.h"

// Four ones.
extern const hkVector4 g_vector19ba680;

class hkaSkeletonUtils
{
public:
    // The scale of a bone together with that of every bone above it.
    static void getModelSpaceScale(const hkaSkeleton_bf2d40& a_skeleton, const hkQsTransform* a_transforms, std::int32_t a_bone, hkVector4& a_product);  // compared: 0xbf2d40

    // Mixes two poses bone by bone; a weight of 0 gives the first pose, one of 1 the second.
    static void blendPoses(std::uint32_t numBones, const hkQsTransform* poseA, const hkQsTransform* poseB, float weight, hkQsTransform* poseOut);  // callee at 0xbf1d70
};
