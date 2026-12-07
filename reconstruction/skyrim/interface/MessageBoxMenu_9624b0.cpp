// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9624b0 MessageBoxMenu::MessageBoxMenu
// Adapted bodies: none
#include "MessageBoxMenu_9624b0.h"

MessageBoxMenu::MessageBoxMenu() :
    isPopulated(false)
{
    g_scaleformManager369b060->LoadMovie(this, uiMovie, g_messageBoxMovieName197c478, ScaleModeType::kExactFit, 0.0f);
    depthPriority = 10;
    menuFlags = kPausesGame | kModal;
    inputContext = kMenuContext;
    if (!g_inputDevices3204b30->HasGamepad()) {
        menuFlags |= kUsesCursor | kUpdateUsesCursor;
    }
    g_messageBoxMenu32583f8 = this;
}
