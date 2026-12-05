// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSoundHandle, BSSoundHandle::SetObjectToFollow, BSSoundHandle::soundID, NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle::unk04, BSSoundHandle::unk05, BSSoundHandle::unk08, followHook3273910, AudioManagerFunctionccc760: GUESS(low)
#pragma once

#include <cstdint>

#include "../leaves/StaticDataReaders.h"

class NiAVObject;

// Optional hook the engine calls with the object before a sound starts following it.
extern void (*followHook3273910)(NiAVObject* followed);

void AudioManagerFunctionccc760(unsigned long long manager, std::uint32_t soundID, NiAVObject* followed);

class BSSoundHandle
{
public:
    void SetObjectToFollow(NiAVObject* followed);

    // 00
    std::uint32_t soundID;
    // 04
    std::uint8_t unk04;
    // 05
    std::uint8_t unk05[0x3];
    // 08
    std::uint32_t unk08;
};
static_assert(0xC == sizeof(BSSoundHandle), "handle is twelve bytes in the PDB layout");
