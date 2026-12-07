// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESForm: EXE_RTTI
// Function421a40, SettingBlock421a40, value, unk00, g_rangeFrom20770b0, g_rangeEnd2077128, g_scale20aab68, Remap: GUESS(low)
#pragma once

#include <cstdint>

struct SettingBlock421a40
{
    std::uint64_t unk00;  // 00
    float         value;  // 08
};

extern SettingBlock421a40* g_rangeFrom20770b0;
extern SettingBlock421a40* g_rangeEnd2077128;
extern float               g_scale20aab68;

class TESForm
{
public:
    // Maps a_input into the range between two settings, scaled by a third, never below zero.
    static float Function421a40(float a_input);  // compared: 0x421a40
};
