// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// AbstractHeap, GetLargeFreeTreeForSize: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class AbstractHeap
{
public:
    static unsigned long GetLargeFreeTreeForSize(std::uint64_t a_size);
};
