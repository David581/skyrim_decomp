// Source exposure: mixed (community declarations; the pinned image listing; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActionInput, ActionInput::GetSourceActorState, ActionInput::Unk_02, ActionInput::GetSourceSequencer, ActionInput::source, ActionInput::target, ActionInput::action, ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAnimationSequencer, BGSAnimationSequencer::numSequences, BGSAnimationSequencer::actions, BGSActionData, BGSActionData::Clone, BGSActionData::Process, BGSActionData::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Prepare1f3b80, BGSActionData::kRepeat: GUESS(low); as the merged unmapped/support/FreeFunction_6dff90.h names them; its ActionData6dff90 is this class
// AddToSequencer1f3b80, g_skippedPrefix17fc0f8, a_action, unk04, unk08, unk14, unk20, unk24, unk2C, unk5C: GUESS(low)
// ScatterTable_1f4020, FixedString_1f4020, NoOpPreviousValueFunctor_1f4020, SetAtImpl: from unmapped/support/ScatterTable_1f4020.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/ScatterTable_1f4020.h"

extern const char g_skippedPrefix17fc0f8[];  // data at 0x17fc0f8

class BGSActionData;
class ActorState;
class BGSAction;
class TESIdleForm;
class TESObjectREFR;

// Keeps actions by the name of their event, and counts how many were filed.
class BGSAnimationSequencer
{
public:
    std::uint32_t       numSequences;  // 00
    std::uint32_t       unk04;         // 04
    std::uint64_t       unk08;         // 08, the first word of the map; the merged table type starts behind it
    ScatterTable_1f4020 actions;       // 10
};
static_assert(offsetof(BGSAnimationSequencer, actions) == 0x10, "BGSAnimationSequencer::actions offset");

// What an action is asked for.
class ActionInput
{
public:
    virtual ~ActionInput();                                     // 00
    virtual ActorState*            GetSourceActorState() const;  // 01
    virtual void                   Unk_02();                     // 02
    virtual BGSAnimationSequencer* GetSourceSequencer() const;   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

// What an action came to.
class ActionOutput
{
public:
    FixedString_1f4020 animEvent;        // 00
    FixedString_1f4020 targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

// One request to run an action.
class BGSActionData : public ActionInput, public ActionOutput
{
public:
    static constexpr std::int32_t kRepeat = 2;  // the result that asks for a second run

    virtual BGSActionData* Clone() const;  // 04
    virtual bool              Process();      // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

bool Prepare1f3b80(BGSActionData* a_action);  // compared: 0x1f3b80
