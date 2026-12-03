// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Script, Script::Autosave: CRASHLOGGER_PDB(59818@2026.10.24)
// g_autosaveEnabled, g_autosaveTarget, NotifyTarget: GUESS(low)
#pragma once

#include <cstdint>

class Script
{
public:
    static bool Autosave();
};

extern bool g_autosaveEnabled;
extern void* g_autosaveTarget;
void NotifyTarget(void* a_target, std::uint32_t a_code);
