// Source exposure: mixed (sibling source; community declarations; the pinned image listing).
// Code origin: adapted from the cited Fallout 3 sibling; the stream declarations come from the included headers. The first version of this file was a stamped twin of the matched 0xedbfb0 (gamebryo/nimain/Unlockedbfb0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipoint3.cpp:6
// SPDX-License-Identifier: CC0-1.0
// Unlockef2f10: STANDIN GUESS(high); the class is NiColor, as the cited sibling calls it, but it keeps the name of this file here
// Unlockef2f10::LoadBinary, r, g, b: GUESS(high); named after the members of NiColor in the cited sibling
// a_stream: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// A colour without transparency.
class Unlockef2f10
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xef2f10

    float r;  // 00
    float g;  // 04
    float b;  // 08
};
static_assert(sizeof(Unlockef2f10) == 0xC, "Unlockef2f10 size");
