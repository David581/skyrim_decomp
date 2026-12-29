// Source exposure: mixed (the pinned image listing; through the included header, CrashLogger PDB names and Fallout 4 layout hints).
// Code origin: original; resembles merged 0xaab140 (bshavok/hkMatrix3f.cpp), which adds three columns, and reuses the column type of bshavok/hkMatrix3f_aab170.h.
// SPDX-License-Identifier: CC0-1.0
// FourColumns_ab7350, col0, col1, col2, col3: GUESS(low) STANDIN; a block of four vectors, perhaps a matrix; no caller or class name is known
// Add, a_other: GUESS(low)
#pragma once

#include "bshavok/hkMatrix3f_aab170.h"

class FourColumns_ab7350
{
public:
    void Add(const FourColumns_ab7350& a_other);  // compared: 0xab7350

    hkVector4f col0;  // 00
    hkVector4f col1;  // 10
    hkVector4f col2;  // 20
    hkVector4f col3;  // 30
};
static_assert(sizeof(FourColumns_ab7350) == 0x40, "FourColumns_ab7350 size");
