// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, TESRace::unk2B0, TESRace::unk2B8, TESRace::unk2C0, TESRace::unk2C8: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the four slots are grouped here as two entries per sex
// TESRace::Function3e7cb0, TESRace::Function3e7930, slots, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESRace
{
public:
    // True when the entry of the given sex holds anything after it was refreshed.
    bool Function3e7cb0(std::int32_t a_sex);  // compared: 0x3e7cb0
    void Function3e7930(std::int32_t a_sex);

    std::uint8_t unk00[0x2B0];
    std::uint64_t slots[4];  // 2B0
};
static_assert(offsetof(TESRace, slots) == 0x2B0, "slots offset");
