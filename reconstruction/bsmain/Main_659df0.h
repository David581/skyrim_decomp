// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Main, Function659df0: GUESS(low)
// BSInputDeviceManager, PollInputDevices: CRASHLOGGER_PDB(59818@2026.10.24); return type and parameter guessed
// Leafa66a80, Invoke: GUESS(low) STANDIN
// g_leafInstance, g_inputDeviceManager, g_pollStep: GUESS(low)
#pragma once

#include "../unmapped/leaves/Leafa66a80.h"

class BSInputDeviceManager {
public:
    void PollInputDevices(float a_dt);
};

extern Leafa66a80* g_leafInstance;
extern BSInputDeviceManager* g_inputDeviceManager;
extern const float g_pollStep;

class Main {
public:
    static void Function659df0();
};
