// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x41e980 ActorValueOwner::Function41e980
// CI hash: 0x41e980 ?Function41e980@ActorValueOwner@@QEAAXPEAXMM_N@Z
// Adapted bodies: none
#include "ActorValueOwner_41e980.h"

// Forwards its arguments to Function41e9b0 with zero in the third argument.
// The owner stays ActorValueOwner, as the CrashLogger name gives it.
void ActorValueOwner::Function41e980(void* a_2, float a_3, float a_4, bool a_5)
{
    Function41e9b0(a_2, 0, a_3, a_4, a_5);
}
