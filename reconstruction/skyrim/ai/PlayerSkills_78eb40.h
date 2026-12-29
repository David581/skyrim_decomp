// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the layout is that of the merged PlayerSkills_78e0a0.h of this folder
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// PlayerSkills, SkillData, level, xp, levelThreshold, Data, skills, legendaryLevels, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the names as in PlayerSkills_78e0a0.h
// PlayerSkills::Function78eb40, kSkillCount, kSkillsContext, a_size, a_block: GUESS(low)
// AutoMemContext, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// noexcept: the language declares the sized form this way
void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c

// How good the player is at each skill.
class PlayerSkills
{
public:
    static constexpr std::uint32_t kSkillCount = 18;

    struct SkillData
    {
        SkillData() : level(0.0f), xp(0.0f), levelThreshold(0.0f) {}

        float level;           // 0
        float xp;              // 4
        float levelThreshold;  // 8
    };

    struct Data
    {
        // Starts without experience. NOTE: the legendary levels are not set.
        Data() : xp(0.0f), levelThreshold(0.0f) {}

        // The block comes from the game's heap.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        float         xp;                            // 000
        float         levelThreshold;                // 004
        SkillData     skills[kSkillCount];           // 008
        std::uint32_t legendaryLevels[kSkillCount];  // 0E0
    };

    void Function78eb40();  // compared: 0x78eb40

    Data* data;  // 0
};
static_assert(offsetof(PlayerSkills::Data, legendaryLevels) == 0xE0, "PlayerSkills::Data::legendaryLevels offset");
static_assert(sizeof(PlayerSkills::Data) == 0x128, "PlayerSkills::Data size");
