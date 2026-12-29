// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout, offsets and the use of the world follow the pinned image listing and the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: bhkCharProxyController::bhkCharProxyController from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_2_o2.cpp (CC0-1.0); BSSpinLock::Lock, BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_2_o2.cpp:437
// 0x1097260 bhkCharProxyController::bhkCharProxyController
// CI hash: 0x1097260 ??0bhkCharProxyController@@QEAA@AEBUbhkCharProxyControllerCinfo@@@Z
#include "bhkCharProxyController_1097260.h"

// Sets the controller up and enters it in the list of live ones.
bhkCharProxyController::bhkCharProxyController(const bhkCharProxyControllerCinfo& a_info) :
    unk5A8(false)
{
    Init(a_info);

    BSAutoLock lock(g_proxyControllerLock_3338748);
    g_proxyControllers_20d2430.Add(this);
}
