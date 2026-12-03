// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkString, lastIndexOf: CRASHLOGGER_PDB(59818@2026.10.24)
// strrchr: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

extern "C" char* strrchr(char* a_str, int a_ch);

class hkString
{
public:
    static std::int32_t lastIndexOf(char* a_str, char a_ch);
};
