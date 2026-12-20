// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x974d80 SleepWaitMenu::~SleepWaitMenu
// CI hash: 0x974d80 ??1SleepWaitMenu@@UEAA@XZ
#include "SleepWaitMenu_974d80.h"

// Does its own cleanup, then destroys the member at 0x38, then hands over to IMenu.
SleepWaitMenu::~SleepWaitMenu()
{
    g_global3230018->DecrementBlurCount();
    SendHUDMessage::PopHUDMode(kModeName197f558);
}
