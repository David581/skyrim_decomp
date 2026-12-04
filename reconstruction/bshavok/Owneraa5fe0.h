// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the memcmp name is from the CrashLogger PDB. Same code shape as matched 0xaaaa30 (bshavok/hkLifoAllocator_aaaa30), which tail-calls memset.
// Functionaa5fe0, Owneraa5fe0: GUESS(low) STANDIN
// memcmp: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include "hkLifoAllocator_aaaa30.h"
#include <cstring>

class Owneraa5fe0
{
public:
    static int Functionaa5fe0(const void* a_left, const void* a_right, std::uint32_t a_size);
};
