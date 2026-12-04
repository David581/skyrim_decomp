// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x64d240 EnhanceWeaponEffect::FinishLoadGame
// Cookbook: 0x64d240 16
// Adapted bodies: none
#include "EnhanceWeaponEffect_64d240.h"

void EnhanceWeaponEffect::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    constexpr std::uint32_t kInactiveBit = 15;
    if (IsBitClear(flags, kInactiveBit) && !Function64d720()) {
        Dispel(true);
        return;
    }
    ActiveEffect::FinishLoadGame(a_buf);
}
