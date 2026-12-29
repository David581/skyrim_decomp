// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_o2.cpp:108
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiHalfSpaceBV, NiBoundingVolume: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RE::NiPlane, normal, constant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// plane, center: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiTransform_f09600.h"

class NiPlane
{
public:
    NiPlane();

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

class NiBoundingVolume
{
public:
    virtual ~NiBoundingVolume();  // 00
};

class NiHalfSpaceBV : public NiBoundingVolume
{
public:
    NiHalfSpaceBV(const NiPoint3& a_point, const NiPoint3& a_normal);  // compared: 0xf3bb80
    ~NiHalfSpaceBV() override;

    NiPlane  plane;   // 08
    NiPoint3 center;  // 18
};
static_assert(offsetof(NiHalfSpaceBV, center) == 0x18, "center offset");
static_assert(sizeof(NiHalfSpaceBV) == 0x28, "NiHalfSpaceBV size");
