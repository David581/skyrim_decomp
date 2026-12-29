// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; through the included headers, sibling game-code names, 2013 map names and the public siblings named there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94b0d0 LevelUpMenu::Function94b0d0
// CI hash: 0x94b0d0 ?Function94b0d0@LevelUpMenu@@QEAAXW4ActorValue@@@Z
// Adapted bodies: none in this file; the bodies of the included header are named there
// message, buttons, text, confirmText: GUESS(low)
#include "LevelUpMenu_94b0d0.h"

// Asks the player to confirm the attribute chosen for the new level. Does nothing while unk30 is set.
void LevelUpMenu::Function94b0d0(ActorValue a_attribute)
{
    if (!unk30) {
        char              text[260];
        const char* const confirmText = g_confirmText20af0b0;
        sprintf_s(text, sizeof(text), confirmText, ActorValueList::GetActorValueName(static_cast<std::int32_t>(a_attribute)));

        const Text94b0d0  message(text);
        ButtonTexts94b0d0 buttons(2);
        buttons.AddText(g_okText20abc78);
        buttons.AddText(g_cancelText20abcc0);
        MessageBoxMenu_Create(message, BSTSmartPointer<IMessageBoxCallback>(new ConfirmLevelUpAttributeCallback(this, a_attribute)), 0,
            kMessageBoxType94b0d0, kMessageBoxUnk94b0d0, &buttons);
        unk30 = true;
    }
}
