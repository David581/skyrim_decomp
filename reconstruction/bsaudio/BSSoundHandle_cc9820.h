// Source exposure: mixed (the pinned image listing; CrashLogger PDB community hints).
// Code origin: original reconstruction from the pinned image listing.
// BSSoundHandle, GetVolume, soundID: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSoundVolume: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/StaticDataReaders.h"

float GetSoundVolume(unsigned long long a_manager, std::uint32_t a_soundID);

class BSSoundHandle
{
public:
    float GetVolume() const;

    std::uint32_t soundID;
};

static_assert(offsetof(BSSoundHandle, soundID) == 0x0, "BSSoundHandle::soundID offset mismatch");
