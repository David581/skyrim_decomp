// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b50c0 ShoutHandler::CanProcess
// Adapted bodies: none; the event comparison follows reconstruction/skyrim/controls/AttackBlockHandler_7b4e80.cpp.
#include "ShoutHandler_7b50c0.h"

bool ShoutHandler::CanProcess(InputEvent* inputEvent)
{
    if (inputEvent->QUserEvent() == UserEvents::GetSingleton()->shout ||
        inputEvent->QUserEvent() == UserEvents::GetSingleton()->kinectShout) {
        return !g_player3230778->IsOnMount() || g_player3230778->IsOnFlyingMount();
    }
    return false;
}
