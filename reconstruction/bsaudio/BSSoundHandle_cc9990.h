// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// BSSoundHandle, soundID, GetDuration: CRASHLOGGER_PDB(59818@2026.10.24)
// unk04, GetDurationById: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/StaticDataReaders.h"

unsigned long long GetDurationById(unsigned long long manager, std::uint32_t soundID);

class BSSoundHandle
{
public:
    unsigned long long GetDuration();

    std::uint32_t soundID;  // 00
    std::uint32_t unk04;    // 04
    std::uint32_t state;    // 08
};
static_assert(offsetof(BSSoundHandle, soundID) == 0x0, "BSSoundHandle::soundID offset mismatch");
