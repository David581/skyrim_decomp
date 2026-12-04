// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, TESQuest::objectives, BGSQuestObjective, BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::Function3d0020, BGSQuestObjective::Function39b500, BGSQuestObjective::unk00, BGSQuestObjective::unk1F, TESQuest::unk00, TESQuest::unkFC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSQuestObjective
{
public:
    void Function39b500(std::uint32_t a_state);

    std::uint8_t unk00[0x1F];
    std::uint8_t unk1F;  // 1F
};

template <class T>
struct BSSimpleList
{
    T                 item;  // 00
    BSSimpleList<T>*  next;  // 08
};

class TESQuest
{
public:
    // Hands every objective a new state derived from its current one.
    void Function3d0020();  // compared: 0x3d0020

    std::uint8_t                      unk00[0xF8];
    BSSimpleList<BGSQuestObjective*>  objectives;  // F8
};
static_assert(offsetof(TESQuest, objectives) == 0xF8, "objectives offset");
