// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction PlayerCamera declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// PitchOverrideStartHandler, Handle_140723530: CRASHLOGGER_PDB(59818@2026.10.24)
// g_playerCameraSingleton: GUESS(low)
#pragma once

#include "../camera/PlayerCamera_8f8c70.h"

// Global pointer read by the handler; its name is a guess.
extern PlayerCamera* g_playerCameraSingleton;

class PitchOverrideStartHandler
{
public:
    static bool Handle_140723530();
};
