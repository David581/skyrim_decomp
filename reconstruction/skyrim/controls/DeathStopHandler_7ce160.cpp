// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ce160 DeathStopHandler::executeHandler
// CI hash: 0x7ce160 ?executeHandler@DeathStopHandler@@QEAA_NPEAVDeathStopTarget@@@Z
// Adapted bodies: none
#include "DeathStopHandler_7ce160.h"

// Owner: the CrashLogger name gives DeathStopHandler. The function calls a virtual
// slot on its argument, not on this, and its this argument is passed in the first
// register, so it is a non-static member that does not read this.
bool DeathStopHandler::executeHandler(DeathStopTarget* a_target)
{
    DeathStopTarget& target = *a_target;
    target.Slot170();
    return true;
}
