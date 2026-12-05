// Source exposure: mixed (CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x148680 Effect::NotEqual
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Resemblance: TestBit resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#include "Effect_148680.h"

namespace
{
    // Shift-and-test form of a single flag bit.
    inline bool TestBit(std::uint32_t value, std::uint32_t bit)
    {
        return ((value >> bit) & 1) != 0;
    }

    // A magnitude, area or duration the base effect does not use counts as zero.
    inline float GetMagnitude(const Effect& effect)
    {
        return TestBit(effect.baseEffect->data.flags, 10) ? 0.0f : effect.effectItem.magnitude;
    }

    inline std::uint32_t GetArea(const Effect& effect)
    {
        return TestBit(effect.baseEffect->data.flags, 11) ? 0 : effect.effectItem.area;
    }

    inline std::uint32_t GetDuration(const Effect& effect)
    {
        return TestBit(effect.baseEffect->data.flags, 9) ? 0 : effect.effectItem.duration;
    }
}

bool Effect::NotEqual(const Effect& other) const
{
    if (other.baseEffect != baseEffect) {
        return true;
    }
    if (GetMagnitude(other) != GetMagnitude(*this)) {
        return true;
    }
    if (GetArea(other) != GetArea(*this)) {
        return true;
    }
    if (GetDuration(other) != GetDuration(*this)) {
        return true;
    }
    if (conditions.Unequal(other.conditions)) {
        return true;
    }
    return false;
}
