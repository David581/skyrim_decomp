// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xd27ac0 GASEnvironment::GetLog
// CI hash: 0xd27ac0 ?GetLog@GASEnvironment@@QEAAPEAXXZ
// Adapted bodies: none
#include "GASEnvironment_d27ac0.h"

// Forwards the call to the object stored at offset 0xE8 and returns its result.
void* GASEnvironment::GetLog()
{
    return target_e8->Method2A();
}
