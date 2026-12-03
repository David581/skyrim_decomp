// Near miss: 45.9% | control-flow
// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3e85c0 TESRace::Function3e85c0
// Adapted bodies: none
#include "include/3e85c0/TESRace_3e85c0.h"

// Counts the leading biped object names that are set.
std::uint32_t TESRace::Function3e85c0() const
{
    std::uint32_t count = 0;
    for (std::size_t i = 0; i < sizeof(bipedObjectNameA) / sizeof(bipedObjectNameA[0]); ++i) {
        if (!bipedObjectNameA[i].HasValue()) {
            break;
        }
        ++count;
    }
    return count;
}
