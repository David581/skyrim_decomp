// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// AnimatedCameraDeltaStartHandler, AnimatedCameraDeltaStartHandler::executeHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// g_cameraDeltaTarget, HandleCameraDelta: GUESS(low)
#pragma once

#include <cstdint>

extern void* g_cameraDeltaTarget;

void HandleCameraDelta(void* a_target, void* a_arg, bool a_flag);

class AnimatedCameraDeltaStartHandler
{
public:
    static bool executeHandler(void*, void*, void* a_arg);
};
