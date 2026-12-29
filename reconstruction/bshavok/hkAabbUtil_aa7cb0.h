// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbUtil, CalcAabb, g_absoluteMask17f3db0, g_half19ba490, g_signBits1864da0, a_transform, a_box, a_extraRadius, a_out: GUESS(low)
// hkTransform, rotation, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// hkAabb, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here with the vectors of hkVector4_1081450.h: the merged hkAabb.h holds plain __m128 members, and the one of hkAabb_b6fdb0.h vectors with constructors, which change the code
// hkRotation: from bshavok/hkRotation_aaaff0.h, labelled there
// hkVector4: from bshavok/hkVector4_1081450.h, labelled there
#pragma once

#include "bshavok/hkRotation_aaaff0.h"
#include "bshavok/hkVector4_1081450.h"

// A box between two corners.
class hkAabb
{
public:
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");

// Every bit but the sign, in all four places.
extern const __m128 g_absoluteMask17f3db0;
// Four halves.
extern const hkVector4 g_half19ba490;
// The sign bit in all four places.
extern const hkVector4 g_signBits1864da0;

struct hkTransform
{
    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// Functions that make boxes; it has no members.
class hkAabbUtil
{
public:
    // The box around a turned and moved box, larger by a_extraRadius on every side. Only the first number of a_extraRadius counts.
    static void CalcAabb(const hkTransform& a_transform, const hkAabb& a_box, const hkVector4& a_extraRadius, hkAabb& a_out);
};
