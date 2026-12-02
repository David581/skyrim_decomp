// Source exposure: mixed (the pinned image listing; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// BSSoundHandle, soundID, SetOutputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// AudioManager, SetSoundOutputModel: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/StaticDataReaders.h"

struct AudioManager
{
    void SetSoundOutputModel(std::uint32_t a_soundID, const void* a_outputModel);
};

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFFu;

    void SetOutputModel(const void* a_outputModel);

    std::uint32_t soundID; // 00
};

static_assert(offsetof(BSSoundHandle, soundID) == 0x00, "BSSoundHandle::soundID offset");
