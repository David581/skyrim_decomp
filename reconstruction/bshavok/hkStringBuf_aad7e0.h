// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkStringBuf, indexOf: CRASHLOGGER_PDB(59818@2026.10.24)
// m_data: GUESS(low)
#pragma once

#include <cstdint>

class hkStringBuf
{
public:
    char* m_data;  // 00

    std::int32_t indexOf(const char* a_needle, std::int32_t a_start);
};
