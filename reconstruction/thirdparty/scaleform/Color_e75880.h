// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed, also through the included header; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_e74d90.cpp, which follows the sibling decompilation; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Color_e75880, SetHSI, hsiHue, hsiSaturation, hsiIntensity: GUESS(low) STANDIN; the color word of Color_e75c80 with one more setter
// Color_e75c80, SetRGBFloat: from thirdparty/scaleform/Color_e75c80.h, labelled there
#pragma once

#include "Color_e75c80.h"

// The color word of Color_e75c80, with the setter that the merged class does not declare.
class Color_e75880 : public Color_e75c80
{
public:
    void SetHSI(float hsiHue, float hsiSaturation, float hsiIntensity);  // compared: 0xe75880
};
static_assert(sizeof(Color_e75880) == 0x4, "Color_e75880 size");
