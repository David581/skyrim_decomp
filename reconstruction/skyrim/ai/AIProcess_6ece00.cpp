// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6ece00 AIProcess::EnterCombat_Low
// CI hash: 0x6ece00 ?EnterCombat_Low@AIProcess@@SAXPEAV1@PEAVActor@@PEAX2@Z
// Adapted bodies: none
#include "AIProcess_6ece00.h"

// Forwards a_target and a_flag to Actor::StartCombat on a_actor as a tail call.
// The first argument, a_self, is not used; the owner stays AIProcess as the CrashLogger name gives.
void AIProcess::EnterCombat_Low(AIProcess* a_self, Actor* a_actor, void* a_target, void* a_flag)
{
    return a_actor->StartCombat(a_target, a_flag);
}
