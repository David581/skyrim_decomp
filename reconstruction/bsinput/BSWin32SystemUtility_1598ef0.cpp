// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1598ef0 BSWin32SystemUtility::GetProcessUtility
// Adapted bodies: none
#include "BSWin32SystemUtility_1598ef0.h"

BSWin32SystemUtility* BSWin32SystemUtility::GetProcessUtility()
{
    static BSWin32SystemUtility instance;
    return &instance;
}
