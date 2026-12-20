// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original; the listing and the CrashLogger name only
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x89ef40 CombatBehaviorContextFlee::StartFlee: CRASHLOGGER_PDB(59818@2026.10.24)
#include "CombatBehaviorContextFlee_89ef40.h"

// CI hash: 0x89ef40 ?StartFlee@CombatBehaviorContextFlee@@QEAA_NXZ
// compared: 0x89ef40
bool CombatBehaviorContextFlee::StartFlee()
{
    CombatTlsContext* context = g_combatFleeContext_tls_0x6a0;
    FleeDispatch(g_combatFleeManager, context->sub158->field20, 3, 30, true);
    return true;
}
