// Source exposure: mixed (the image's run-time type information; the sibling Fallout 4 decompilation; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (the function at 0x14292c5f0); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1599310 BSSystemUtility_1599310::Destroy
// CI hash: 0x1599310 ?Destroy@BSSystemUtility_1599310@@QEAAXXZ
// Adapted bodies: BSSystemUtility::Destroy from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_c_o2.cpp:926 (CC0-1.0)
#include "BSSystemUtility_1599310.h"

#include <cstring>

// Resets every part of the system utility and then the utility's own state.
void BSSystemUtility_1599310::Destroy()
{
    BSSysInfoSystemUtility::GetSingleton()->Reset();
    BSDiscBootSystemUtility::GetSingleton()->Unk_02();
    BSWin32SaveDataSystemUtility::GetSingleton()->Unk_04();
    BSSystemUtilitiesStrings::GetSingleton()->Unk_02();
    BSWin32GameDataSystemUtility::GetSingleton()->Reset();
    BSCacheDriveSystemUtility::GetSingleton()->Reset();
    std::memset(initString, 0, sizeof(initString));
    lostFocus = false;
    unk118 = 0;
    unkF0 = 0;
    unkF8 = 0;
    unk100 = 0;
    unk108 = 0;
    Unk_06();
}
