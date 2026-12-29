// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_1_o2.cpp:178
// SleepWaitMenu: EXE_RTTI
// Calendar, Calendar::GetTimeDateString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SleepWaitMenu::Function975470, g_calendar21a05d0: GUESS(low)
// SleepWaitMenu::unk30, SleepWaitMenu::root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, UIMessage, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, InterfaceStrings, UIMessageQueue, UI, ControlMap, MenuEventHandler, MenuControls, IMenu: from the shared header UIMessage.h, labelled there
// GFxValue, FxResponseArgs, FxDelegate, UIUtils: from the shared header FxResponseArgs.h, labelled there
// kText197f5a0: GUESS(low); the text at the address in its name
#pragma once

#include "UIMessage.h"
#include "FxResponseArgs.h"

extern const char kText197f5a0[];  // the movie function that shows the time

class Calendar
{
public:
    void GetTimeDateString(char* a_buffer, std::uint32_t a_length, bool a_showYear) const;  // callee at 0x646170, declared only
};

extern Calendar* g_calendar21a05d0;

class SleepWaitMenu : public IMenu
{
public:
    void Function975470();  // compared: 0x975470

    std::uint64_t unk30;  // 30
    GFxValue      root;   // 38
};
static_assert(offsetof(SleepWaitMenu, root) == 0x38, "SleepWaitMenu::root offset");
