// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcec170 MemoryHeap::Functioncec170
// Adapted bodies: none
#include "MemoryHeap_cec170.h"

#include <cstring>

// The CRT exit, imported as <cstdlib> declares it; the contribution screen admits no <cstdlib>.
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl exit(int a_code);

void MemoryHeap::Functioncec170()
{
    region80 = ReserveRegion(reserveSize48, reserveFlags58);
    if (!region80) {
        exit(0);
    }
    std::memset(blockTableA8, 0, sizeof(blockTableA8));
}
