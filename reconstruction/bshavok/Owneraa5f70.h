// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the memcpy name is from the CrashLogger PDB. Same code shape as matched 0xaaaa30 (bshavok/hkLifoAllocator_aaaa30), which tail-calls memset.
// Functionaa5f70, Owneraa5f70: GUESS(low) STANDIN
// memcpy: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include "hkLifoAllocator_aaaa30.h"
#include <cstring>

class Owneraa5f70
{
public:
    static void Functionaa5f70(void* a_dst, const void* a_src, std::uint32_t a_size);
};
