// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; community declarations; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; layouts, offsets, slots and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_2_o2.cpp:392
// BGSStoryManagerQuestFinder: EXE_RTTI
// VisitBranchNode, uiEventID, pEvent, BSRandom, Int, aMin, aMax: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsDeleted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of TESForm there
// BGSStoryManagerTreeVisitor, BGSStoryManagerBranchNode, BGSStoryManagerNodeBase, TESCondition: from BGSStoryManagerBranchNode.h, labelled there
// BGSStoryManager, BGSStoryEvent: from BGSStoryManager_534690.h; ConditionCheckParams: from skyrim_shared/conditions/ConditionCheckParams_4a6660.h; labelled there
// Random_409b80: from skyrim_shared/forms/TESWindListener_409b80.h, labelled there
// PlayerCharacter, TESObjectREFR: from skyrim_shared/actors/PlayerCharacter_449a30.h, labelled there
// GetGenerator, generator, kDeletedBit, CanVisit, a_form, a_node, g_storyManager, gPlayerCharacter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/PlayerCharacter_449a30.h"
#include "skyrim_shared/conditions/ConditionCheckParams_4a6660.h"
#include "skyrim_shared/forms/TESWindListener_409b80.h"
#include "skyrim_shared/quest/BGSStoryManagerBranchNode.h"
#include "skyrim_shared/quest/BGSStoryManager_534690.h"

extern BGSStoryManager* g_storyManager;    // external: 0x21a3700
extern PlayerCharacter* gPlayerCharacter;  // external: 0x3230778

namespace BSRandom
{
    // The generator that the whole game shares, made on first use. The game also has this function on its own at 0x1ea850.
    inline Random_409b80& GetGenerator()
    {
        static Random_409b80 generator;
        return generator;
    }

    // A random whole number from the first bound up to, but not including, the second.
    inline int Int(int aMin, int aMax)
    {
        return aMin + GetGenerator().Next(aMax - aMin);
    }
}

// The bit of the form flags that marks a deleted form.
constexpr std::uint32_t kDeletedBit = 5;

// Whether the form is marked as deleted.
inline bool IsDeleted(const TESForm& a_form)
{
    return (a_form.formFlags >> kDeletedBit) & 1;
}

// Walks the story tree to find the quests that a story event starts. Partial view: only the event; the merged
// BGSStoryManagerQuestFinder_537440.h has the members behind it.
class BGSStoryManagerQuestFinder : public BGSStoryManagerTreeVisitor
{
public:
    VisitControl VisitBranchNode(BGSStoryManagerBranchNode& a_node) override;  // 01, compared: 0x536570

private:
    // Whether this walk may still go into the node: it has not been there and the node is not deleted.
    bool CanVisit(const BGSStoryManagerNodeBase& a_node) const
    {
        return a_node.lastVisitorID != queryID && !IsDeleted(a_node);
    }

    std::uint32_t        uiEventID;  // 40
    const BGSStoryEvent* pEvent;     // 48
};
