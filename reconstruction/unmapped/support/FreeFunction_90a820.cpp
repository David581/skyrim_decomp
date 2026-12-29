// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x90a820 ToggleConsole90a820
// CI hash: 0x90a820 ?ToggleConsole90a820@@YAXXZ
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h
#include "FreeFunction_90a820.h"

#include "bscore/AutoMemContext.h"

// Asks the console to close when it is open and to open when it is not, unless the state behind Function57b990 forbids it.
void ToggleConsole90a820()
{
    if (!Function57b990()) {
        AutoMemContext context(0x46);
        const UI_MESSAGE_TYPE request = g_menuManager219e5c0->IsMenuOpen(GetFirstInterfaceStrings()->console) ? kHide : kShow;
        g_uiMessageQueue->AddMessage(GetFirstInterfaceStrings()->console, request, nullptr);
    }
}
