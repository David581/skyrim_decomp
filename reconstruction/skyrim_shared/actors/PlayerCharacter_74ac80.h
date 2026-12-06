// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, Character, Actor, TESQuest: EXE_RTTI
// BGSQuestObjective, BGSInstancedQuestObjective: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ownerQuest, IsActive, instanceID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::HasShownObjective74ac80, ObjectiveList74ac80, entries, capacity, count, empty, begin, end, objective, state, OwningQuest, kMiscQuestType, questType, kDisplayedState, g_flag3258d90, gap00, gap000, gap10, gap0E0, gap5A4, result, instance, quest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest
{
public:
    static constexpr std::uint8_t kMiscQuestType = 6;

    bool IsActive() const;

    std::uint8_t gap000[0xDF];
    // 0xDF
    std::uint8_t questType;
};

class BGSQuestObjective
{
public:
    std::uint64_t gap00;
    // 0x08
    TESQuest* ownerQuest;
};

class BGSInstancedQuestObjective
{
public:
    static constexpr std::uint32_t kDisplayedState = 1;

    TESQuest* OwningQuest() const { return objective->ownerQuest; }

    BGSQuestObjective* objective;
    std::uint32_t instanceID;
    // 0x0C
    std::uint32_t state;
};
static_assert(0x10 == sizeof(BGSInstancedQuestObjective), "one objective instance is 16 bytes");

struct ObjectiveList74ac80
{
    bool empty() const { return count == 0; }
    BGSInstancedQuestObjective* begin() { return empty() ? nullptr : entries; }
    BGSInstancedQuestObjective* end() { return empty() ? nullptr : entries + count; }

    BGSInstancedQuestObjective* entries;
    std::uint32_t capacity;
    std::uint32_t gap0C;
    std::uint32_t count;
};

extern bool g_flag3258d90;

class Actor
{
};

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    // Whether any objective of an active quest is shown: objectives of miscellaneous quests
    // count only while the global flag is set and the objective is in the displayed state.
    bool HasShownObjective74ac80();

    std::uint8_t gap000[0x590];
    // 0x590
    ObjectiveList74ac80 objectives;
};
static_assert(0x590 == offsetof(PlayerCharacter, objectives), "objective list at 0x590");
