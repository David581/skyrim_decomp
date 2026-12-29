// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, image run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData::Process, BGSActionData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here in ActionOutput6dff90 and ActionData6dff90
// ActionOutput6dff90, ActionData6dff90, ActionChecker6dff90, ActionPlayer6dff90, ActionLog6dff90, ClearEvents, Slot04, unk14, unk2C, unk5C, kRepeat, kActionFlags, Prepare1f3b80, Check54fac0, Play7d7ac0, Report6e2250, g_actionChecker31df410, g_actionPlayer3243eb8, g_actionLog3230a30, Function6dff90, a_unused, a_action, a_played: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/movement/MovementMessagePlayIdle_121a590.h"
#include "../../skyrim_shared/actors/ActionInput_675110.h"

// What an action came to. The merged ActionOutput types have no reset of the event names.
struct ActionOutput6dff90
{
    // Gives both events the empty name.
    void ClearEvents()
    {
        animEvent = IdleName();
        targetAnimEvent = IdleName();
    }

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput6dff90) == 0x30, "ActionOutput6dff90 size");

// The game's BGSActionData, on the output above.
class ActionData6dff90 : public ActionInput, public ActionOutput6dff90
{
public:
    static constexpr std::int32_t  kRepeat = 2;       // the result that asks for a second run
    static constexpr std::uint32_t kActionFlags = 3;  // the two flags that the second run starts without

    virtual void Slot04();   // 04
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(ActionData6dff90, flags) == 0x58, "ActionData6dff90::flags offset");
static_assert(sizeof(ActionData6dff90) == 0x60, "ActionData6dff90 size");

class ActionChecker6dff90
{
public:
    bool Check54fac0(ActionData6dff90* a_action);  // callee at 0x54fac0
};

class ActionPlayer6dff90
{
public:
    bool Play7d7ac0(ActionData6dff90* a_action);  // callee at 0x7d7ac0
};

class ActionLog6dff90
{
public:
    void Report6e2250(ActionData6dff90* a_action, bool a_played);  // callee at 0x6e2250
};

extern ActionChecker6dff90* g_actionChecker31df410;  // data at 0x31df410
extern ActionPlayer6dff90*  g_actionPlayer3243eb8;   // data at 0x3243eb8
extern ActionLog6dff90*     g_actionLog3230a30;      // data at 0x3230a30

bool Prepare1f3b80(ActionData6dff90* a_action);  // callee at 0x1f3b80

bool Function6dff90(void* a_unused, ActionData6dff90* a_action);  // compared: 0x6dff90
