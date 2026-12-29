// Source exposure: mixed (the pinned image listing; the executable's run-time type information and CrashLogger PDB names, through the included header).
// Code origin: original reconstruction from the pinned image listing; the class now comes from the merged BSWin32TaskletManager_ec59e0.h.
// SPDX-License-Identifier: CC0-1.0
// 0xec5250 BSWin32TaskletManager::~BSWin32TaskletManager
// CI hash: 0xec5250 ??1BSWin32TaskletManager@@UEAA@XZ
// Adapted bodies: none.
#include "BSWin32TaskletManager_ec5250.h"

// Closes the handle and deletes the critical section; the base class does the rest.
BSWin32TaskletManager::~BSWin32TaskletManager()
{
    CloseHandle(handle);
    DeleteCriticalSection(&criticalSection);
}
