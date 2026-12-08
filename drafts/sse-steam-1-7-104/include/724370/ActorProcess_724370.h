// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// MiddleHighProcessData, unk000, unk2A0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, middleHigh, DecayValue724370, unk00, g_decayRate3275608, g_decayScale20b70f8: GUESS(low); middleHigh follows the community AIProcess member name
#pragma once

#include <cstddef>
#include <cstdint>

struct MiddleHighProcessData
{
    std::uint8_t unk000[0x2A0];
    float        unk2A0;
};
static_assert(offsetof(MiddleHighProcessData, unk2A0) == 0x2A0, "unk2A0 offset");

extern float g_decayRate3275608;
extern float g_decayScale20b70f8;

class ActorProcess
{
public:
    // Moves unk2A0 toward zero by a scaled fraction of itself, snapping tiny results to zero.
    void DecayValue724370();  // compared: 0x724370

    std::uint64_t          unk00;
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "middleHigh offset");
