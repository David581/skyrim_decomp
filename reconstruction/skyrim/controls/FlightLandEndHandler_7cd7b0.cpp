// Source exposure: mixed (pinned image listing; CrashLogger PDB names; through Actor_6cc950.h, CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7cd7b0 FlightLandEndHandler::executeHandler
// CI hash: 0x7cd7b0 ?executeHandler@FlightLandEndHandler@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none
#include "FlightLandEndHandler_7cd7b0.h"

// Ends the deferred kill of the given actor without the script flag and reports success.
// The handler object itself is not used.
bool FlightLandEndHandler::executeHandler(Actor* a_actor)
{
    a_actor->EndDeferredKill(false);
    return true;
}
