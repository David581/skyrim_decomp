// Source exposure: mixed (community declarations; code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; types, offsets and constants from the pinned image listing.
// Adapted bodies: NiBound::ComputeFromData, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_1_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_1_f2.cpp:43
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBound, center, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound::ComputeFromData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_count, a_points: GUESS(low)
// The merged NiBound (NiBound_eff4a0.h) lacks this method, and its center has no arithmetic.
#pragma once

#include "NiPoint3_f274e0.h"

// A bounding sphere.
class NiBound
{
public:
    void ComputeFromData(int a_count, const NiPoint3* a_points);  // compared: 0xefe640

    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");
