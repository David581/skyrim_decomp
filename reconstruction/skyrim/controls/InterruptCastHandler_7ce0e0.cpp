// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x7ce0e0 InterruptCastHandler::executeHandler
// CI hash: 0x7ce0e0 ?executeHandler@InterruptCastHandler@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none
#include "InterruptCastHandler_7ce0e0.h"

// Calls the actor's InterruptCast with a bool that is true when bit 13 of the actor's flag word is clear, then returns true.
bool InterruptCastHandler::executeHandler(Actor* a_actor)
{
    a_actor->InterruptCast_140631C80(IsFlagBitClear(a_actor->flags, 13));
    return true;
}
