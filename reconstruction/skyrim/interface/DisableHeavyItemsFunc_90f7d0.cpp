// Source exposure: mixed (Fallout 4 sibling, a public decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b00000_9_o2.cpp:420
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x90f7d0 DisableHeavyItemsFunc::IsItemTooHeavy
// CI hash: 0x90f7d0 ?IsItemTooHeavy@DisableHeavyItemsFunc@@QEBA_NPEBVTESForm@@I_NAEAI@Z
// Adapted bodies: DisableHeavyItemsFunc::IsItemTooHeavy from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b00000_9_o2.cpp:420 (CC0-1.0)
#include "DisableHeavyItemsFunc_90f7d0.h"

#include <algorithm>

// Tells whether this many of an item overload the receiver, and how many of them can still be taken.
bool DisableHeavyItemsFunc::IsItemTooHeavy(const TESForm* a_object, std::uint32_t a_amount, bool a_toPlayer, std::uint32_t& a_validAmount) const
{
    float current;
    float maximum;
    if (a_toPlayer) {
        current = fPlayerCurrEncumbrance;
        maximum = fPlayerMaxEncumbrance;
    } else {
        current = fContainerCurrEncumbrance;
        maximum = fContainerMaxEncumbrance;
    }

    const float weight = std::max(0.0f, TESWeightForm::GetFormWeight(a_object));
    const bool  tooHeavy = weight > 0.0f && static_cast<float>(a_amount) * weight + current > maximum;
    if (tooHeavy) {
        a_validAmount = static_cast<std::uint32_t>((maximum - current) / weight);
    } else {
        a_validAmount = a_amount;
    }
    return tooHeavy;
}
