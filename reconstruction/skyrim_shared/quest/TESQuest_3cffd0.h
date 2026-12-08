// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// TESQuest, BGSQuestObjective, BSSimpleList, QUEST_OBJECTIVE_STATE, objectives, state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3cffd0, Function39b500, unk00, unk20, SimpleListNode: GUESS(low)
// SimpleListNode::item, SimpleListNode::next: GUESS(low); names not taken from a source
// QUEST_OBJECTIVE_STATE::kDormant, kDisplayed, kCompleted, kCompletedDisplayed, kFailed, kFailedDisplayed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

enum class QUEST_OBJECTIVE_STATE
{
    kDormant = 0,
    kDisplayed = 1,
    kCompleted = 2,
    kCompletedDisplayed = 3,
    kFailed = 4,
    kFailedDisplayed = 5
};

class BGSQuestObjective
{
public:
    // Applies a new state to the objective.
    void Function39b500(QUEST_OBJECTIVE_STATE a_state);

    std::uint8_t unk00[0x1F];
    std::uint8_t state;  // 1F
};
static_assert(offsetof(BGSQuestObjective, state) == 0x1F, "state offset");

template <class T>
struct SimpleListNode
{
    T                  item;  // 00
    SimpleListNode<T>* next;  // 08
};

class TESQuest
{
public:
    void Function3cffd0();

    std::uint8_t                              unk00[0xF8];
    SimpleListNode<BGSQuestObjective*>        objectives;  // F8
};
static_assert(offsetof(TESQuest, objectives) == 0xF8, "objectives offset");
