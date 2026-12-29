// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9536f0 MagicMenu::Function9536f0
// CI hash: 0x9536f0 ?Function9536f0@MagicMenu@@QEAAXXZ
#include "MagicMenu_9536f0.h"

// Tells the player why the selected entry cannot be chosen; for a shout, whether a dragon soul is missing.
void MagicMenu::Function9536f0()
{
    if (itemList) {
        if (SelectedForm(itemList)->formType == kFormTypeShout) {
            if (g_player3230778->GetDragonSouls() == 0) {
                MessageBoxMenu::Show(g_unlockShoutText20af008, nullptr, 0, 25, 4, g_okText20abc78, nullptr);
            } else {
                ShowNotification(g_shoutingText20af020, nullptr, true);
            }
        } else {
            Function953660();
        }
    }
}
