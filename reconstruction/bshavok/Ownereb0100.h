// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the memset name is from the CrashLogger PDB. Stamped as a twin of matched 0xaaaa30 (bshavok/hkLifoAllocator_aaaa30): source copied, names replaced by placeholders.
// memset: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// Functioneb0100, Ownereb0100: GUESS(low) STANDIN
#pragma once
#include "hkLifoAllocator_aaaa30.h"
#include <cstring>

class Ownereb0100
{
public:
    static void Functioneb0100(void* a_dst, std::int32_t a_val, std::uint32_t a_size);
};
