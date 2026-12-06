// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x960320 MenuControls::ProcessMouseMoveInputEvent
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "MenuControls_960320.h"

void MenuControls::ProcessMouseMoveInputEvent(MouseMoveEvent*)
{
    AutoMemContext context(0x46);
    const MenuCursor* const cursor = g_menuCursor3210e38;
    const float             posY = cursor->cursorPosY;
    const float             posX = cursor->cursorPosX;
    g_mouseMessageSource3210e30->Function1172c40(1, 0, posX, posY, 0.0f, 0);
}
