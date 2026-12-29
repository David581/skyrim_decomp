// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8518a0 CombatManager::Release
// CI hash: 0x8518a0 ?Release@CombatManager@@SAXXZ
// Adapted bodies: none
#include "CombatManager_8518a0.h"

void CombatManager::Release()
{
    Function816f60();
    Function5673f0();
    delete g_combatManager3254a78;
    g_combatManager3254a78 = nullptr;
}
