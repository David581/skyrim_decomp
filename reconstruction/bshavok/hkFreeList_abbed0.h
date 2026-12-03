// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkFreeList, bestBlockSize: CRASHLOGGER_PDB(59818@2026.10.24)
// a_base, a_size: GUESS(low)
#pragma once

#include <cstdint>

class hkFreeList
{
public:
    static std::uint64_t bestBlockSize(std::uint64_t a_base, std::uint64_t a_size);
};
