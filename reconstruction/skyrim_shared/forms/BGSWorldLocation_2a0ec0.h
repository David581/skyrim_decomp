// Source exposure: mixed (pinned image listing; CrashLogger PDB names; project callee names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSWorldLocation, IsLocationAttached: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2a0cf0, Function1a2200Arg, g_tesWorld, TES, Function1a2200: GUESS(low)
#pragma once

struct Function1a2200Arg;

class TES {
public:
    bool Function1a2200(const Function1a2200Arg* a_arg, bool a_flag) const;
};

extern TES* g_tesWorld;

class BGSWorldLocation {
public:
    Function1a2200Arg* Function2a0cf0();
    bool IsLocationAttached();
};
