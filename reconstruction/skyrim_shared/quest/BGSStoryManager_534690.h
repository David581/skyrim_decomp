// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: original, from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManager, BGSStoryManager::Revert: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryManagerSubobject, VSlot00, VSlot01, VSlot02, VSlot03, VSlot04: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low)
// unk48 (pointer to a StoryManagerSubobject), unk50 (counter incremented by Revert): GUESS(low)
// BGSStoryEvent, BGSStoryManagerNodeBase, BGSStoryManagerTreeForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in BGSStoryManagerBranchNode.h
// AddLogEntry, LOG_ENTRY_TYPE, StartEvent, TimedOutEvent, FinishedEvent, NodePassed, NodeFailed, MaxQuests, WaitingForReset, RunOnce, QuestPassed, QuestFailed, UnfilledAliases, TimedOutAliases, aeType, apEvent, apForm, apParentForm, abConsumedEvent, afTimePassed, afTimeUntilReset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unmapped/support/BGSStoryManager_5346c0.h
#pragma once

#include <cstddef>
#include <cstdint>

class BGSStoryEvent;
class BGSStoryManagerNodeBase;
class BGSStoryManagerTreeForm;

class StoryManagerSubobject
{
public:
    virtual void VSlot00() = 0;  // 00
    virtual void VSlot01() = 0;  // 08
    virtual void VSlot02() = 0;  // 10
    virtual void VSlot03() = 0;  // 18
    virtual void VSlot04() = 0;  // 20
};

class BGSStoryManager
{
public:
    // What a line of the story log tells about.
    enum LOG_ENTRY_TYPE
    {
        StartEvent,
        TimedOutEvent,
        FinishedEvent,
        NodePassed,
        NodeFailed,
        MaxQuests,
        WaitingForReset,
        RunOnce,
        QuestPassed,
        QuestFailed,
        UnfilledAliases,
        TimedOutAliases
    };

    void Revert();
    void AddLogEntry(LOG_ENTRY_TYPE aeType, const BGSStoryEvent* apEvent, BGSStoryManagerTreeForm* apForm, BGSStoryManagerNodeBase* apParentForm,
                     bool abConsumedEvent, float afTimePassed, float afTimeUntilReset);  // callee at 0x5346c0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    StoryManagerSubobject* unk48;  // 48
    std::int32_t unk50;  // 50
};
static_assert(offsetof(BGSStoryManager, unk48) == 0x48, "BGSStoryManager::unk48 offset");
static_assert(offsetof(BGSStoryManager, unk50) == 0x50, "BGSStoryManager::unk50 offset");
