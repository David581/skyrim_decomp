// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAnimationKey, NiAnimationKey::_time, NiColorKey, NiColorKey::_color, NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiLinColKey, NiLinColKey::Interpolate, NiColorA::Plus: GUESS(low); the owner recorded for this address is not known
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/lighting30shader.cpp:24
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23772
// Resemblance: NiColorA::operator* resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

class NiColorA
{
public:
    // Scales a colour copy by a factor.
    friend NiColorA operator*(float factor, NiColorA colour)
    {
        colour.red *= factor;
        colour.green *= factor;
        colour.blue *= factor;
        colour.alpha *= factor;
        return colour;
    }

    NiColorA Plus(const NiColorA& addend) const
    {
        NiColorA total;
        total.red = red + addend.red;
        total.green = green + addend.green;
        total.blue = blue + addend.blue;
        total.alpha = alpha + addend.alpha;
        return total;
    }

    // 00
    float red;
    // 04
    float green;
    // 08
    float blue;
    // 0C
    float alpha;
};

class NiAnimationKey
{
public:
    // 00
    float _time;
};

class NiColorKey : public NiAnimationKey
{
public:
    // 04
    NiColorA _color;
};
static_assert(0x14 == sizeof(NiColorKey), "time and colour");

class NiLinColKey : public NiColorKey
{
public:
    // Writes the straight-line blend of the two keys' colours at the normalised time into the output colour.
    static void Interpolate(float blend, const NiAnimationKey* fromKey, const NiAnimationKey* toKey, void* output);
};
