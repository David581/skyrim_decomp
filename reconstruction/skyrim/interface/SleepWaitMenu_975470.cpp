// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x975470 SleepWaitMenu::Function975470
// CI hash: 0x975470 ?Function975470@SleepWaitMenu@@QEAAXXZ
// Adapted bodies: SleepWaitMenu::Function975470, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_1_o2.cpp:178 (CC0-1.0)
#include "SleepWaitMenu_975470.h"

// Shows the current date and time in the menu.
void SleepWaitMenu::Function975470()
{
    if (root.IsObject()) {
        char text[260];
        g_calendar21a05d0->GetTimeDateString(text, sizeof(text), false);
        const GFxValue time(text);
        root.Invoke(kText197f5a0, nullptr, &time, 1);
    }
}
