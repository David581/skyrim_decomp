// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x92a450 DialogueMenu::Ctor
// Adapted bodies: none
#include "DialogueMenu_92a450.h"

DialogueMenu::DialogueMenu()
{
    menuFlags = kUpdateUsesCursor | kDontHideCursorWhenTopmost;
    g_scaleformManager369b060->LoadMovie(this, uiMovie, g_dialogueMenuMovieName19749f8, ScaleModeType::kExactFit, 0.0f);
    inputContext = kMenuContext;
    depthPriority = 3;
    g_dialogueMenuFlag32563f9 = false;
    SendHUDMessage::PushHUDMode(g_dialogueHudMode1974a08);
    g_ui219e5c0->menuOpenCloseEventSource.AddEventSink(this);
}
