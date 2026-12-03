// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BSSoundHandle, soundID: GUESS(low)
// Functioncc9760, Functionccbc20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/StaticDataReaders.h"

unsigned long long Functionccbc20(unsigned long long a_manager, std::uint32_t a_soundID);

class BSSoundHandle
{
public:
    unsigned long long Functioncc9760() const;

    std::uint32_t soundID;
};

static_assert(offsetof(BSSoundHandle, soundID) == 0x0, "BSSoundHandle::soundID offset mismatch");
