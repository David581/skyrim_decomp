// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, Character, Actor, TESQuest: EXE_RTTI
// BGSQuestObjective, BGSInstancedQuestObjective: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ownerQuest, instanceID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::RemoveQuestObjectives74aeb0, ObjectiveList74aeb0, entries, capacity, counter, used, empty, begin, end, clear, erase, objective, state, quest, instance, index, first, from, count, stride, gap000, gap00, gap0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest
{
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
    BGSQuestObjective* objective;
    std::uint32_t instanceID;
    std::uint32_t state;
};
static_assert(0x10 == sizeof(BGSInstancedQuestObjective), "one objective instance is 16 bytes");

// The CrashLogger PDB gives the element mover's owner as BSTArray, with `this` at the element count.
class BSTArray
{
public:
    // Moves count elements of the given stride from index `from` down to index `first`.
    void RemoveElements(void* data, std::uint32_t first, std::uint32_t from, std::uint32_t count, std::uint32_t stride);

    std::uint32_t used;
};

struct ObjectiveList74aeb0
{
    bool empty() const { return counter.used == 0; }
    BGSInstancedQuestObjective* begin() { return empty() ? nullptr : entries; }
    BGSInstancedQuestObjective* end() { return empty() ? nullptr : entries + counter.used; }

    void clear()
    {
        if (entries) {
            counter.used = 0;
        }
    }

    // Removes one entry and returns the position that now holds its successor.
    BGSInstancedQuestObjective* erase(BGSInstancedQuestObjective* instance)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(instance - entries);
        if (counter.used == 1) {
            clear();
        } else {
            counter.RemoveElements(entries, index, index + 1, counter.used - index - 1, sizeof(*entries));
            --counter.used;
        }
        return empty() ? nullptr : entries + index;
    }

    BGSInstancedQuestObjective* entries;
    std::uint32_t capacity;
    std::uint32_t gap0C;
    // 0x10
    BSTArray counter;
};

class Actor
{
};

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    // Drops every tracked objective that belongs to the quest.
    void RemoveQuestObjectives74aeb0(TESQuest* quest);

    std::uint8_t gap000[0x590];
    // 0x590
    ObjectiveList74aeb0 objectives;
};
static_assert(0x590 == offsetof(PlayerCharacter, objectives), "objective list at 0x590");
