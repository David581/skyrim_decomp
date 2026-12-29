// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuManager, MenuManager::IsMenuOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// ToggleConsole90a820: GUESS(low); the console's open handler calls it
// Function57b990, g_menuManager219e5c0: GUESS(low)
#pragma once

#include "skyrim/interface/InterfaceStrings_9292e0.h"

// The menus that are open.
class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName);  // callee at 0x1169530
};

extern MenuManager* g_menuManager219e5c0;

// Callee at 0x57b990, merged as a member of a stand-in class. It reads one global value and no object.
bool Function57b990();

void ToggleConsole90a820();  // compared: 0x90a820
