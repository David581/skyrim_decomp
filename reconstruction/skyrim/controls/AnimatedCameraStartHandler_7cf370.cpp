// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7cf370 AnimatedCameraStartHandler::executeHandler
// CI hash: 0x7cf370 ?executeHandler@AnimatedCameraStartHandler@@SA_NPEAX00@Z
// Adapted bodies: none
#include "AnimatedCameraStartHandler_7cf370.h"

// Passes the global manager and the third argument to CallHandlerManager with a false flag,
// then returns true. The first two arguments are not used.
bool AnimatedCameraStartHandler::executeHandler(void* a_first, void* a_second, void* a_arg)
{
    CallHandlerManager(g_animatedCameraStartManager, a_arg, false);
    return true;
}
