// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the memset name is from the CrashLogger PDB.
// hkLifoAllocator, Functionaaaa30: GUESS(low)
// memset: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class hkLifoAllocator
{
public:
    static void Functionaaaa30(void* a_dst, std::int32_t a_val, std::uint32_t a_size);
};
