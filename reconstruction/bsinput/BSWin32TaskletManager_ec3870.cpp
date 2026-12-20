// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xec3870 BSWin32TaskletManager::GetSingleton
// Adapted bodies: none
#include "BSWin32TaskletManager_ec3870.h"

BSWin32TaskletManager* BSWin32TaskletManager::GetSingleton()
{
    static BSWin32TaskletManager singleton(6);
    return &singleton;
}
