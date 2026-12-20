// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x975640 SleepWaitMenu::`scalar deleting destructor'
// CI hash: 0x975640 ??_GSleepWaitMenu@@UEAAPEAXI@Z
// The CrashLogger PDB (59818@2026.10.24) has UIBlurManager::IncrementBlurCount at this address; the vftable this destructor stores names the class used here.
#include "SleepWaitMenu_975640.h"

SleepWaitMenu::~SleepWaitMenu()
{
    g_global3230018->DecrementBlurCount();
    SendHUDMessage::PopHUDMode(kModeName197f558);
}
