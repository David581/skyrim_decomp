// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc1a60 hkFloatParseUtil::getFloatType
// Adapted bodies: none
#include "hkFloatParseUtil.h"

// Classifies a float bit pattern as finite, infinity, the indefinite value or another NaN.
int hkFloatParseUtil::getFloatType(float a_value)
{
    // The pinned MSVC build reads the parameter as a word. A memcpy changes code generation.
    unsigned int bits = *reinterpret_cast<unsigned int*>(&a_value);
    if ((bits & 0x7f800000u) != 0x7f800000u)
    {
        return 5;
    }
    if (bits == 0x7f800000u)
    {
        return 1;
    }
    if (bits == 0xff800000u)
    {
        return 0;
    }
    if (bits == 0xffc00000u)
    {
        return 4;
    }
    return (~(bits >> 31) & 1) | 2;
}
