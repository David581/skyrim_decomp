// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and Fallout 4 layout hints).
// Code origin: original; resembles merged 0xaab170 (bshavok/hkMatrix3f_aab170.cpp), which subtracts three columns.
// SPDX-License-Identifier: CC0-1.0
// FourColumns_ab7390, col0, col1, col2, col3: GUESS(low) STANDIN; the same block of four vectors as in FourColumns_ab7350.h, whose function lies right before this one
// Subtract, a_other: GUESS(low)
#pragma once

#include "bshavok/hkMatrix3f_aab170.h"

class FourColumns_ab7390
{
public:
    void Subtract(const FourColumns_ab7390& a_other);  // compared: 0xab7390

    hkVector4f col0;  // 00
    hkVector4f col1;  // 10
    hkVector4f col2;  // 20
    hkVector4f col3;  // 30
};
static_assert(sizeof(FourColumns_ab7390) == 0x40, "FourColumns_ab7390 size");
