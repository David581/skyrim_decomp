// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96a7e0 ShowLimitedRaceMenu_1409797B0_0
// CI hash: 0x96a7e0 ?ShowLimitedRaceMenu_1409797B0_0@@YAXXZ
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h
#include "FreeFunction_96a7e0.h"

#include "bscore/AutoMemContext.h"
#include "skyrim/interface/InterfaceStrings_9292e0.h"

// Marks the choice as limited and asks the race menu to open.
void ShowLimitedRaceMenu_1409797B0_0()
{
    g_limitedRaceMenuFlag = true;
    AutoMemContext context(0x46);
    g_uiMessageQueue->AddMessage(g_interfaceStrings->raceSexMenu, kShow, nullptr);
}
