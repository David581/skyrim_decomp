// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRotation, col0, col1, col2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// SetInverseMul, a_left, a_right: GUESS(low)
// hkVector4: from bshavok/hkVector4_1081450.h, labelled there
#pragma once

#include "bshavok/hkVector4_1081450.h"

class hkRotation
{
public:
    // Turns the columns of a_right by the inverse of a_left.
    void SetInverseMul(const hkRotation& a_left, const hkRotation& a_right);

    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};
static_assert(sizeof(hkRotation) == 0x30, "hkRotation size");
