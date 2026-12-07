// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuControls: EXE_RTTI
// MenuControls::ProcessMouseMoveInputEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuCursor, cursorPosX, cursorPosY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MouseMessageSource3210e30, MouseMessageSource3210e30::Function1172c40, g_mouseMessageSource3210e30, g_menuCursor3210e38, MouseMoveEvent, moveEvent, kind, device, posX, posY, wheel, extra, gap00, gap0C, gap08: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class MenuCursor
{
public:
    std::uint32_t gap00;
    // 04
    float cursorPosX;
    // 08
    float cursorPosY;
    std::uint8_t gap0C[0x4];
};

// Posts pointer messages to the menus (defined outside this unit).
class MouseMessageSource3210e30
{
public:
    void Function1172c40(std::uint32_t kind, std::uint32_t device, float posX, float posY, float wheel, std::uint32_t extra);
};

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern MouseMessageSource3210e30* g_mouseMessageSource3210e30;
extern MenuCursor*                g_menuCursor3210e38;

class MouseMoveEvent;

class MenuControls
{
public:
    virtual ~MenuControls();

    // Reports the cursor's current position to the menus.
    void ProcessMouseMoveInputEvent(MouseMoveEvent* moveEvent);

    std::uint8_t gap08[0x80];
};
