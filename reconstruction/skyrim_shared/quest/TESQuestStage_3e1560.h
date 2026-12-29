// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names, the Fallout 4 sibling and the other sources that the included headers name).
// Code origin: the helper is adapted from this project's merged unit skyrim_shared/quest/TESQuest_3daf90.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DeleteAllItems, from DeleteAllItems3daf90 in skyrim_shared/quest/TESQuest_3daf90.h (MIT)
// BSSimpleList: from bscore/BSSimpleList_3f31b0.h; TESQuest, TESQuestStageItem: from skyrim_shared/quest/TESQuestStageItem_3e1aa0.h; labelled there
// TESQuestStage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged TESQuest_3daf90.h beside this file has the destructor but no members, and TESQuestStage_3e19b0.h and TESQuestStage_3e1820.h have the list but no destructor
// TESQuestStage::~TESQuestStage: GUESS(low); a destructor takes its class name, as in the merged TESQuest_3daf90.h, whose function calls it
// QUEST_STAGE_DATA, QUEST_STAGE_DATA::index, QUEST_STAGE_DATA::flags, TESQuestStage::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged TESQuestStage_3e19b0.h, which stops after the flags; here the record fills the 8 bytes before the list
// QUEST_STAGE_DATA::unk03, QUEST_STAGE_DATA::unk04, TESQuestStage::items, DeleteAllItems, a_list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "skyrim_shared/quest/TESQuestStageItem_3e1aa0.h"

// noinline: own body at 0x3e24c0, compared in the merged unmapped/support/Obj3e24c0.cpp; the image calls it out of line from the function here
template __declspec(noinline) bool BSSimpleList<TESQuestStageItem*>::IsEmpty() const;  // callee at 0x3e24c0

// Deletes every item of the list and the nodes behind its head.
inline void DeleteAllItems(BSSimpleList<TESQuestStageItem*>* a_list)
{
    while (a_list && !a_list->IsEmpty()) {
        delete a_list->item;
        a_list->RemoveHead(nullptr, nullptr);
    }
}

// The number and the flags of a stage.
struct QUEST_STAGE_DATA
{
    std::uint16_t index;  // 00
    std::uint8_t  flags;  // 02
    std::uint8_t  unk03;  // 03
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(QUEST_STAGE_DATA) == 0x8, "QUEST_STAGE_DATA size");

// One stage of a quest, with its log entries.
class TESQuestStage
{
public:
    ~TESQuestStage();  // compared: 0x3e1560

    QUEST_STAGE_DATA                 data;   // 00
    BSSimpleList<TESQuestStageItem*> items;  // 08
};
static_assert(offsetof(TESQuestStage, items) == 0x8, "TESQuestStage::items offset");
static_assert(sizeof(TESQuestStage) == 0x18, "TESQuestStage size");
