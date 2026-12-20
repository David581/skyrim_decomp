// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x901cc0 Actor::ShowBarterMenu
// Adapted bodies: none
#include "Actor_901cc0.h"

// Opens the barter menu for this actor unless the UI is currently busy.
void Actor::ShowBarterMenu()
{
    if (!g_ui->IsMenuSystemBusy()) {
        g_barterTargetRefHandle = CreateRefHandle().nativeHandle;
        g_uiMessageQueue->AddMessage(g_interfaceStrings->barterMenu, UIMessageType::kShow, nullptr);
    }
}
