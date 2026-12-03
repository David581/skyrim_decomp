// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x86f890 CombatBehaviorSequence::Enter
// CI hash: 0x86f890 ?Enter@CombatBehaviorSequence@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorSequence_86f890.h"

static __declspec(thread) Unlock872ff0* s_threadUnlock;

// Passes the child index stored in this object to the thread's unlock object.
void CombatBehaviorSequence::Enter()
{
    s_threadUnlock->Function872ff0(uiCurrentChild);
}
