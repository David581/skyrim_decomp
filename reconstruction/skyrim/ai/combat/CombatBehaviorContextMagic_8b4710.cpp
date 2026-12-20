// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8b4710 CombatBehaviorContextMagic::ReleaseCast
// Adapted bodies: none
#include "CombatBehaviorContextMagic_8b4710.h"

void CombatBehaviorContextMagic::ReleaseCast()
{
    magicCaster->ReleaseCast();
    inventoryItem->OnReleaseCast(g_currentThread_tls_0x6a0->controller->inventory);
    if (aimController) {
        aimController->ReleaseAim();
    }
}
