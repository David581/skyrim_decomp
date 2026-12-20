// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x930f20 GiftMenu::`scalar deleting destructor'
// CI hash: 0x930f20 ??_GGiftMenu@@UEAAPEAXI@Z
#include "GiftMenu_930f20.h"

GiftMenu::~GiftMenu()
{
    SendHUDMessage::PopHUDMode(kModeName196f478);
    g_global3230018->DecrementBlurCount();
}
