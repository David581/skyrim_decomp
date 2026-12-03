// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7cf3a0 AnimatedCameraDeltaStartHandler::executeHandler
// CI hash: 0x7cf3a0 ?executeHandler@AnimatedCameraDeltaStartHandler@@SA_NPEAX00@Z
// Adapted bodies: none
#include "AnimatedCameraDeltaStartHandler_7cf3a0.h"

// Passes the stored target, the third argument and true to HandleCameraDelta, then returns true.
// The first two arguments are not used.
bool AnimatedCameraDeltaStartHandler::executeHandler(void*, void*, void* a_arg)
{
    HandleCameraDelta(g_cameraDeltaTarget, a_arg, true);
    return true;
}
