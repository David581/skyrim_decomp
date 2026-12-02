// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x6e99e0 ActorProcess::Function6e99e0
// CI hash: 0x6e99e0 ?Function6e99e0@ActorProcess@@QEAAXXZ
// Adapted bodies: none
#include "ActorProcess_6e99e0.h"

// Forwards to the embedded current package at 0x18; not an adjustor thunk.
void ActorProcess::Function6e99e0()
{
    return CurrentPackage_18.Function6e0210();
}
