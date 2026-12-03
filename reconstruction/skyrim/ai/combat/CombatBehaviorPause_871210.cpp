// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x871210 CombatBehaviorPause::Enter
// CI hash: 0x871210 ?Enter@CombatBehaviorPause@@SAXXZ
// Adapted bodies: none
#include "CombatBehaviorPause_871210.h"

__declspec(thread) CombatBehaviorPause::ThreadState* CombatBehaviorPause::s_threadState;

// Sets bit 0 of the flags word of the per-thread state object. The owner is kept
// as the file's class, which is the class of the CrashLogger name.
void CombatBehaviorPause::Enter()
{
    s_threadState->flags |= 1;
}
