// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x62dd90 BGSSaveLoadManager::dtor_deleting
// CI hash: 0x62dd90 ??_GBGSSaveLoadManager@@UEAAPEAXI@Z
// 0x6220c0 BGSSaveLoadManager::~BGSSaveLoadManager
// CI hash: 0x6220c0 ??1BGSSaveLoadManager@@UEAA@XZ
// Adapted bodies: none.
#include "BGSSaveLoadManager_62dd90.h"

// Stops the thread and waits for it, ends the listening to events, and drops the list of saves and the pending entry.
BGSSaveLoadManager::~BGSSaveLoadManager()
{
    thread.isRunnning = false;
    thread.haveTask.Set();
    thread.Functionce4190();
    StopNameEvents967680(this);
    RemoveListener1b5f10(&GetProcessUtility1598ef0()->listeners, this);
    RemoveListener6309a0(&GetSaveDataUtility159a8d0()->listeners, this);
    Function623930(&saveGameList);
    delete pendingSaveEntry;
}
