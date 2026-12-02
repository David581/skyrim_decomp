// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// BSSoundHandle, soundID, state, Pause: CRASHLOGGER_PDB(59818@2026.10.24)
// unk04, PauseSoundById: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/StaticDataReaders.h"

void PauseSoundById(unsigned long long manager, std::uint32_t soundID);

class BSSoundHandle
{
public:
    bool Pause();

    std::uint32_t soundID;
    std::uint32_t unk04;
    std::uint32_t state;
};

static_assert(offsetof(BSSoundHandle, soundID) == 0x0, "BSSoundHandle::soundID offset mismatch");
static_assert(offsetof(BSSoundHandle, state) == 0x8, "BSSoundHandle::state offset mismatch");
