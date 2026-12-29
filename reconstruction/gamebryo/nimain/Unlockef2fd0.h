// Source exposure: mixed (sibling source; community declarations; the pinned image listing).
// Code origin: adapted from the cited Fallout 3 sibling; the stream declarations come from the included headers. The first version of this file was a stamped twin of the matched 0xedc070 (gamebryo/nimain/Unlockedc070).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipoint3.cpp:14
// SPDX-License-Identifier: CC0-1.0
// Unlockef2fd0: STANDIN GUESS(high); the class is NiColor, as the cited sibling calls it, but it keeps the name of this file here
// Unlockef2fd0::SaveBinary, r, g, b: GUESS(high); named after the members of NiColor in the cited sibling
// a_stream: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// A colour without transparency.
class Unlockef2fd0
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0xef2fd0

    float r;  // 00
    float g;  // 04
    float b;  // 08
};
static_assert(sizeof(Unlockef2fd0) == 0xC, "Unlockef2fd0 size");
