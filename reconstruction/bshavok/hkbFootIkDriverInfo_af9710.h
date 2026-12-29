// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CommonLibSSE-NG declarations and CrashLogger PDB names through hkaRagdollInstance_bf34e0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkbFootIkDriverInfo: EXE_RTTI STANDIN; the class CrashLogger names for this function, only the member it reads. Declared again because the merged headers of this class (hkbFootIkDriverInfo_add280.h, hkbContext_ad4a90.h) do not have its legs
// IsValid, a_skeleton, a_error, leg, i, bone, depth, kneeDepth, hipDepth, kNormalizedTolerance, kNotFound: GUESS(low)
// Leg: GUESS(low) STANDIN; the structure the reflection data describes for legs
// legs, prevAnkleRotLS, kneeAxisLS, footEndLS, footPlantedAnkleHeightMS, footRaisedAnkleHeightMS, maxAnkleHeightMS, minAnkleHeightMS: OBSERVED; names and offsets from the image's reflection data
// maxKneeAngleDegrees, minKneeAngleDegrees, maxAnkleAngleDegrees, hipIndex, kneeIndex, ankleIndex: OBSERVED; names and offsets from the image's reflection data
// VectorCheck, vec, IsNormalized3, a_tolerance: GUESS(low) STANDIN; as in the merged VectorCheck_aa7540.h, declared again because that header brings another hkReferencedObject
// g_noBones19e3cd8, g_duplicate_19e3d08, g_kneeAxis19e3d48, g_kneeAngles19e3d70, g_plantedHeight19e3dc0, g_raisedHeight19e3e20, g_heightOrder19e3e80, g_boneOrder19e3ee0: GUESS(low); messages of the image, named by address
// hkaSkeleton, parentIndices, hkStringPtr, hkVector4, hkArray, hkBool: from bshavok/hkaRagdollInstance_bf34e0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaRagdollInstance_bf34e0.h"

extern const char g_noBones19e3cd8[];
extern const char g_duplicate_19e3d08[];
extern const char g_kneeAxis19e3d48[];
extern const char g_kneeAngles19e3d70[];
extern const char g_plantedHeight19e3dc0[];
extern const char g_raisedHeight19e3e20[];
extern const char g_heightOrder19e3e80[];
extern const char g_boneOrder19e3ee0[];

// A vector that can be checked for unit length.
struct VectorCheck
{
    hkBool IsNormalized3(float a_tolerance) const;  // callee at 0xaa7540, compared there

    hkVector4 vec;  // 00
};

// The description of the legs for foot placement.
class hkbFootIkDriverInfo : public hkReferencedObject
{
public:
    struct Leg
    {
        hkVector4    prevAnkleRotLS;            // 00
        VectorCheck  kneeAxisLS;                // 10
        hkVector4    footEndLS;                 // 20
        float        footPlantedAnkleHeightMS;  // 30
        float        footRaisedAnkleHeightMS;   // 34
        float        maxAnkleHeightMS;          // 38
        float        minAnkleHeightMS;          // 3C
        float        maxKneeAngleDegrees;       // 40
        float        minKneeAngleDegrees;       // 44
        float        maxAnkleAngleDegrees;      // 48
        std::int16_t hipIndex;                  // 4C
        std::int16_t kneeIndex;                 // 4E
        std::int16_t ankleIndex;                // 50
    };

    // Whether the settings of every leg fit together; a_error receives the first thing that is wrong.
    bool IsValid(const hkaSkeleton* a_skeleton, hkStringPtr& a_error) const;  // compared: 0xaf9710

    hkArray<Leg> legs;  // 10
};
static_assert(sizeof(hkbFootIkDriverInfo::Leg) == 0x60, "the step between two legs");
static_assert(offsetof(hkbFootIkDriverInfo::Leg, kneeAxisLS) == 0x10, "Leg::kneeAxisLS offset");
static_assert(offsetof(hkbFootIkDriverInfo::Leg, footPlantedAnkleHeightMS) == 0x30, "Leg::footPlantedAnkleHeightMS offset");
static_assert(offsetof(hkbFootIkDriverInfo::Leg, ankleIndex) == 0x50, "Leg::ankleIndex offset");
static_assert(offsetof(hkbFootIkDriverInfo, legs) == 0x10, "hkbFootIkDriverInfo::legs offset");
