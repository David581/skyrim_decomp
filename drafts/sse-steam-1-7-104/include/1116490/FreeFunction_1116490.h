// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h and PackedVector_b4fba0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BasisMatrix1116490, columns, StepAndOrthonormalizeBasis1116490, a_base, a_delta, a_step, a_out: GUESS(low) STANDIN
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include "../../../../reconstruction/bshavok/PackedVector_b4fba0.h"
#include "../../../../reconstruction/bshavok/hkVector4_b06940.h"

struct BasisMatrix1116490
{
    hkVector4 columns[3];  // 00
};
static_assert(sizeof(BasisMatrix1116490) == 0x30, "BasisMatrix1116490 size");

// Advance the first two basis axes by a scaled delta and Gram-Schmidt orthonormalize all three axes.
void StepAndOrthonormalizeBasis1116490(
    const BasisMatrix1116490& a_base,
    const BasisMatrix1116490& a_delta,
    float a_step,
    BasisMatrix1116490& a_out);
