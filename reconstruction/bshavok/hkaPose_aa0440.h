// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; sibling declarations through hkBool.h; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton: EXE_RTTI STANDIN; only what these functions need is declared
// hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, numBones, hkaPose, GetModelSpaceAabb, SyncModelSpace, skeleton, modelPose: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaSkeleton (hkReferencedObject)
// parentIndices, bones, Bone, name, lockTranslation: OBSERVED; names and offsets as in bshavok/hkaRagdollInstance_bf34e0.h, which has the bones as an array object and the bone's name as a string class
// referencePose: OBSERVED; as in bshavok/hkaSkeleton_bfb070.h
// ResetPose, unk48, floatCount, localPose, boneFlags, localDirty, modelDirty, floats: GUESS(low); roles inferred from the pose reset
// hkBool: declared and labelled in bshavok/hkBool.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "hkBool.h"

struct hkQsTransform
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};
class hkaSkeleton
{
public:
    // Its name, and whether its translation stays the same in animations.
    struct Bone
    {
        const char* name;             // 00
        hkBool      lockTranslation;  // 08
    };

    std::uint8_t unk00[0x18];  // 00
    hkArray<std::int16_t> parentIndices;  // 18
    const Bone*  bones;        // 28
    std::int32_t numBones;     // 30
    hkArray<hkQsTransform> referencePose;  // 38
    std::uint8_t unk48[0x18];  // 48
    std::int32_t floatCount;   // 60
};
class hkaPose
{
public:
    void GetModelSpaceAabb(hkAabb& a_out) const;
    void SyncModelSpace() const;  // callee at 0xa9f4e0
    void ResetPose();

    const hkaSkeleton*     skeleton;     // 00
    hkArray<hkQsTransform> localPose;    // 08
    hkArray<hkQsTransform> modelPose;    // 18
    hkArray<std::int32_t>  boneFlags;    // 28
    hkBool                 localDirty;   // 38
    hkBool                 modelDirty;   // 39
    hkArray<float>         floats;       // 40
};
