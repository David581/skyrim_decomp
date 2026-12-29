// Source exposure: mixed (Fallout 4 sibling, a public decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b00000_9_o2.cpp:420
// DisableHeavyItemsFunc, DisableHeavyItemsFunc::IsItemTooHeavy, fPlayerCurrEncumbrance, fPlayerMaxEncumbrance, fContainerCurrEncumbrance, fContainerMaxEncumbrance, TESWeightForm::GetFormWeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESWeightForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_object, a_amount, a_toPlayer, a_validAmount: GUESS(low)
#pragma once

#include <cstdint>

class TESForm;

class TESWeightForm
{
public:
    static float GetFormWeight(const TESForm* a_form);  // callee at 0x1f37b0
};

// Finds the items that would overload the one who receives them, the player or the other container.
class DisableHeavyItemsFunc
{
public:
    bool IsItemTooHeavy(const TESForm* a_object, std::uint32_t a_amount, bool a_toPlayer, std::uint32_t& a_validAmount) const;  // compared: 0x90f7d0

    float fPlayerCurrEncumbrance;     // 00
    float fPlayerMaxEncumbrance;      // 04
    float fContainerCurrEncumbrance;  // 08
    float fContainerMaxEncumbrance;   // 0C
};
static_assert(sizeof(DisableHeavyItemsFunc) == 0x10, "the four loads read here");
