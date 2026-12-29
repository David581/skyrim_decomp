// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; the Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuestStageItem, TESQuest, TESQuestStage, BGSLocalizedStringDL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESQuestStageItem::objConditions, TESQuestStageItem::nextQuest, TESQuestStageItem::logEntry, TESQuestStageItem::data, TESQuestStageItem::index, TESQuestStageItem::hasLogEntry, TESQuestStageItem::owner, TESQuestStageItem::owningStage, BGSLocalizedStringDL::id, TESConditionItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StageItemData3e1aa0, StageItemData3e1aa0::flags: GUESS(low) STANDIN; the record behind the community name data
// TESCondition3e1aa0, TESCondition3e1aa0::head, TESCondition3e1aa0::~TESCondition3e1aa0: GUESS(low) STANDIN; a condition list
// TESQuestStageItem::TESQuestStageItem, BGSLocalizedStringDL::BGSLocalizedStringDL, TESCondition3e1aa0::TESCondition3e1aa0: GUESS(low); constructors
// Resolve: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESCondition3e1aa0::IsTrue, ConditionCheckParams, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/TESPackage_49d800.h
// a_alwaysPass: GUESS(low); abAlwaysPass in the sibling
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class TESQuest;
class TESQuestStage;
struct TESConditionItem;
struct ConditionCheckParams;

class TESCondition3e1aa0
{
public:
    TESCondition3e1aa0();  // callee at 0x4a67f0
    ~TESCondition3e1aa0();

    bool IsTrue(ConditionCheckParams& a_params) const;  // callee at 0x4a6e70

    TESConditionItem* head;  // 00
};

class BGSLocalizedStringDL
{
public:
    BGSLocalizedStringDL();  // callee at 0x20d6b0

    std::uint32_t id;  // 00
};

// What the stage does to its quest when it is reached.
struct StageItemData3e1aa0
{
    std::uint8_t flags;  // 00
};

class TESQuestStageItem
{
public:
    TESQuestStageItem();

    void Resolve(bool a_alwaysPass);  // compared in TESQuestStageItem_3e1f60: 0x3e1f60

    TESCondition3e1aa0   objConditions;  // 00
    TESQuest*            nextQuest;      // 08
    BGSLocalizedStringDL logEntry;       // 10
    StageItemData3e1aa0  data;           // 14
    std::int8_t          index;          // 15
    bool                 hasLogEntry;    // 16
    TESQuest*            owner;          // 18
    TESQuestStage*       owningStage;    // 20
};
static_assert(offsetof(TESQuestStageItem, data) == 0x14, "TESQuestStageItem::data offset");
static_assert(sizeof(TESQuestStageItem) == 0x28, "TESQuestStageItem size");
