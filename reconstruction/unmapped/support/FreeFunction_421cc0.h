// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function421cc0, FloatSettingEntry, FloatSettingEntry::unk00, FloatSettingEntry::value, gDifficultyMultByPC, gDifficultyMultToPC, a_difficulty, a_actorValue, a_byPC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FloatSettingEntry
{
    std::uint8_t unk00[0x08];  // 00
    float value;               // 08
};
static_assert(offsetof(FloatSettingEntry, value) == 0x08, "FloatSettingEntry::value offset");

extern FloatSettingEntry* gDifficultyMultByPC[6];
extern FloatSettingEntry* gDifficultyMultToPC[6];

float Function421cc0(std::int32_t a_difficulty, std::int32_t a_actorValue, bool a_byPC);  // compared: 0x421cc0
