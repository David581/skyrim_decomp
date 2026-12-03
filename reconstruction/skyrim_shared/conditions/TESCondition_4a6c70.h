// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCondition, TESConditionItem, next, head, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::Function4a6c70, TESConditionItem::~TESConditionItem (out of line here): GUESS(low)
#pragma once

#include <cstdint>

struct TESConditionItem
{
public:
    ~TESConditionItem();

    TESConditionItem* next;        // 00
    std::uint8_t      pad08[0x30];  // 08, the condition data, not read by this unit
};
static_assert(sizeof(TESConditionItem) == 0x38, "TESConditionItem size");

class TESCondition
{
public:
    void Function4a6c70(TESConditionItem* a_item);  // compared: 0x4a6c70

    TESConditionItem* head;  // 00
};
