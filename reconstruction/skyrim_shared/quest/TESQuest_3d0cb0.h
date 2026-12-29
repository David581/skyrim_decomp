// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: TESQuest_3d0cb0::EnsureQuestStarted, from TESQuest::EnsureQuestStarted (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_7_o2.cpp:112, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_7_o2.cpp:112
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager, BGSStoryEventManager::AddEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::promoteTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest_3d0cb0::EnsureQuestStarted, TESQuest_3d0cb0::flags, TESQuest_3d0cb0::alreadyRun: GUESS(low); the counterparts of TESQuest::EnsureQuestStarted, QUEST_DATA::flags and TESQuest::alreadyRun in CommonLibSSE-NG
// QuestStarter::BeginStartUpQuest: GUESS(low); BGSStoryTeller::BeginStartUpQuest in momusdigital/f4_decomp
// TESQuest_3d0cb0::CanStart, TESQuest_3d0cb0::IsStopping, TESQuest_3d0cb0::IsStartingOrStopping, TESQuest_3d0cb0::FillAliases: GUESS(low); the counterparts of the TESQuest functions of these names in momusdigital/f4_decomp
// TESQuest_3d0cb0, TESQuest_3d0cb0::Flag, TESQuest_3d0cb0::kRunning, TESQuest_3d0cb0::kStopping, kRunOnceBit, FlagBit, a_flags, a_bit, TESQuest_3d0cb0::unk000, TESQuest_3d0cb0::unk0DE, TESQuest_3d0cb0::unk22B, QuestStarter, QuestStartEvent, QuestStartEvent::QuestStartEvent, QuestStartEvent::quest, GetManager_36dc90, a_quest, a_startDelayed, a_immediate, a_unk1, a_unk2, a_unk3, canStart, event: GUESS(low)
// a_index, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of BGSStoryEventManager::AddEvent_Impl there
// g_21a36e8, g_20b3ad8: GUESS(low); the quest starter and the index of the start event, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest_3d0cb0;

// The story event that asks for the start of a quest.
class QuestStartEvent
{
public:
    explicit QuestStartEvent(TESQuest_3d0cb0* a_quest);  // callee at 0x530f50

    TESQuest_3d0cb0* quest;  // 00
};

class BGSStoryEventManager
{
public:
    void AddEvent(std::uint32_t a_index, const QuestStartEvent& a_event);  // callee at 0x5339b0
};

BGSStoryEventManager* GetManager_36dc90();  // callee at 0x36dc90

class QuestStarter
{
public:
    void BeginStartUpQuest(TESQuest_3d0cb0* a_quest);  // callee at 0x53aa50
};

constexpr std::uint32_t kRunOnceBit = 8;

// Reads one bit of a flag word by its index.
inline bool FlagBit(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

extern QuestStarter* g_21a36e8;
extern std::uint32_t g_20b3ad8;

// The quest with the function that starts it.
class TESQuest_3d0cb0
{
public:
    enum Flag : std::uint16_t
    {
        kRunning = 1 << 0,
        kStopping = 1 << 7
    };

    bool EnsureQuestStarted(bool& a_startDelayed, bool a_immediate);  // compared: 0x3d0cb0
    bool FillAliases(void* a_unk1, void* a_unk2, void* a_unk3);       // callee at 0x3d3d10

    bool CanStart() const { return !FlagBit(flags, kRunOnceBit) || !alreadyRun; }
    bool IsStopping() const { return (flags & kStopping) != 0; }
    bool IsStartingOrStopping() const { return IsStopping() || promoteTask; }

    std::uint8_t  unk000[0xDC];    // 000
    std::uint16_t flags;           // 0DC
    std::uint8_t  unk0DE[0x14C];   // 0DE
    bool          alreadyRun;      // 22A
    std::uint8_t  unk22B[0x1D];    // 22B
    void*         promoteTask;  // 248
};
static_assert(offsetof(TESQuest_3d0cb0, flags) == 0xDC, "TESQuest_3d0cb0::flags offset");
static_assert(offsetof(TESQuest_3d0cb0, alreadyRun) == 0x22A, "TESQuest_3d0cb0::alreadyRun offset");
static_assert(offsetof(TESQuest_3d0cb0, promoteTask) == 0x248, "TESQuest_3d0cb0::promoteTask offset");
