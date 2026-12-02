// Source exposure: mixed (pinned image listing; CrashLogger PDB names; decompiler hint for the callee name).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkString, hkString::atoi: CRASHLOGGER_PDB(59818@2026.10.24)
// strtoul: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) unsigned long strtoul(const char* a_str, char** a_end, int a_base);

class hkString
{
public:
    static unsigned long atoi(const char* a_str, int a_base);
};
