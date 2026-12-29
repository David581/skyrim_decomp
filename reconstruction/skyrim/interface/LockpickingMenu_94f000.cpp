// Source exposure: mixed (Fallout 4 sibling, a public decompilation; community declarations; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_o2.cpp:170
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94f000 LockpickingMenu_94f000::Function94f000
// CI hash: 0x94f000 ?Function94f000@LockpickingMenu_94f000@@QEAAXXZ
// Adapted bodies: LockpickingMenu_94f000::Function94f000 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_o2.cpp:170 (CC0-1.0)
#include "LockpickingMenu_94f000.h"

#include "skyrim/interface/InterfaceStrings_9292e0.h"

// Brings in the next pick when the player has a lockpick or the skeleton key; otherwise says so and closes the menu.
void LockpickingMenu_94f000::Function94f000()
{
    TESBoundObject* const skeletonKey = GetDefaultObject(kSkeletonKey);
    if (g_player3230778->GetItemCount(g_lockpick31df2b0) != 0 ||
        (skeletonKey && g_player3230778->GetItemCount(skeletonKey) > 0)) {
        sub_140898020(pickController, pickIntro);
        PlaySound(kPickEntersSound1979af8);
        return;
    }
    ShowNotification991a30(g_outOfLockpicks20ac1a0, nullptr, true);
    g_uiMessageQueue->AddMessage(GetFirstInterfaceStrings()->lockpickingMenu, kHide, nullptr);
}
