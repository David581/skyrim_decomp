// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included headers, community declarations and a sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x96a770 ShowRaceMenu_1409797C0_0
// CI hash: 0x96a770 ?ShowRaceMenu_1409797C0_0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_96a770.h"

namespace
{
    constexpr std::uint32_t kRaceMenuContext = 0x46;
}

// Asks for the race menu to be shown; what this allocates belongs to a context of its own.
void ShowRaceMenu_1409797C0_0()
{
    AutoMemContext context(kRaceMenuContext);
    g_uiMessageQueue->AddMessage(g_interfaceStrings->raceSexMenu, 1, nullptr);
}
