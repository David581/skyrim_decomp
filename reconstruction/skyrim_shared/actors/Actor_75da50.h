// Source exposure: mixed (community declarations, sibling source names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::angle: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Actor::Function75da50, Actor::Function6abb10, TESObjectREFR::Function6ab8e0, Function7627f0, Function120e310, g_flag3244a80, g_flag3244a83, g_float20b7538, g_float20b7520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESObjectREFR
{
public:
    bool Function6ab8e0() const;  // callee at 0x6ab8e0

    std::uint8_t unk00[72];  // 00
    NiPoint3     angle;        // 48
};
static_assert(offsetof(TESObjectREFR, angle) == 0x48, "TESObjectREFR::angle offset");

class Actor
{
public:
    bool  Function6abb10() const;                                  // callee at 0x6abb10
    float Function75da50(TESObjectREFR* a_ref, float a_value);     // compared: 0x75da50
};

extern bool  g_flag3244a80;
extern bool  g_flag3244a83;
extern float g_float20b7538;
extern float g_float20b7520;

float Function7627f0();                                          // callee at 0x7627f0
void  Function120e310(const NiPoint3* a_angle, NiPoint3* a_out); // callee at 0x120e310
