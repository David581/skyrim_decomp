// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original from the pinned listing. The included thread declarations are GPL-3.0.
// SPDX-License-Identifier: GPL-3.0-only
// 0x8728f0 CombatBehaviorAccessors::Fail
// Adapted bodies: none
#include "CombatBehaviorAccessors.h"

// Marks the current combat behavior thread as failed and moves back up one node.
void CombatBehaviorAccessors::Fail()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    Function8732d0(thread, true);
    thread->Ascend();
}
