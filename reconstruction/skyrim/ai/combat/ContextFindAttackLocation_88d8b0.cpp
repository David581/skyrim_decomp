// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorTreeNodeObjectBase_879640.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x88d8b0 ContextFindAttackLocation_88d8b0::Enter
// CI hash: 0x88d8b0 ?Enter@ContextFindAttackLocation_88d8b0@@QEAAXXZ
// Adapted bodies: BSTScatterTableBase::Find, bsscript/BSTScatterTableBase_9bad10.h, as CombatBlackboardOffsetMap::Find in the header. Changes: an address as the key, a 32-bit value, the members 8 bytes later.
#include "ContextFindAttackLocation_88d8b0.h"

// The running thread fails unless the last time stamp is old enough and the aim controller has flag 7; with both, it still
// fails when the combat state passes its test and flag 5 is not set. State_856750 is another view of CombatState.
void ContextFindAttackLocation_88d8b0::Enter()
{
    const CombatController* const combat = GetCombatController();
    StoredTime_88d8b0 storage = {};
    const StoredTime_88d8b0& last = combat->blackboard->Get(g_blackboardKey20b9e90, storage);
    const CombatAimController* const aim = g_clock324430c - last.timeStamp >= kRetryDelay ? combat->currentAimController : nullptr;
    if (aim && TestAimFlag_88d8b0(*aim, kAimFlag7)) {
        if (Function856750(reinterpret_cast<const State_856750*>(combat->state)) && !TestAimFlag_88d8b0(*aim, kAimFlag5)) {
            CombatBehaviorAccessors::Fail();
        }
    } else {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        thread->SetFailed(true);
        thread->Ascend();
    }
}
