// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkSolverAllocator, blockAlloc_140E35E30: CRASHLOGGER_PDB(59818@2026.10.24)
// AllocBlock: GUESS(low)
#pragma once

#include <cstdint>

class hkSolverAllocator
{
public:
    void* AllocBlock(std::int32_t* a_size, bool a_flag);

    void* blockAlloc_140E35E30(std::int32_t a_numBytes);
};
