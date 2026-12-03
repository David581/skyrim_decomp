// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// AnimatedCameraStartHandler, AnimatedCameraStartHandler::executeHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// CallHandlerManager, g_animatedCameraStartManager: GUESS(low)
#pragma once

#include <cstdint>

// Global manager object used by the handler (name and type unknown, offset of the image only).
extern void* g_animatedCameraStartManager;

// Callee of the handler, its name and parameters are guesses from the call shape only.
void CallHandlerManager(void* a_manager, void* a_arg, bool a_flag);

class AnimatedCameraStartHandler
{
public:
    static bool executeHandler(void* a_first, void* a_second, void* a_arg);
};
