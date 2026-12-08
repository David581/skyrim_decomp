// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x987ba0 TweenMenu::~TweenMenu
// Adapted bodies: none
#include "TweenMenu_987ba0.h"

TweenMenu::~TweenMenu()
{
    g_uiBlurManager->DecrementBlurCount();
    SendHUDMessage::PopHUDMode(kTweenModeName);
}
