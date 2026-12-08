// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorProcess: EXE_RTTI
// SetReanimateData, CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// Function701680, HighProcessData, reanimateHandle, reanimateData, unk00, unk10, a_ref, a_data, BSHandleSource: GUESS(low)
// ActorProcess::high: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

class BSHandleSource;

std::uint32_t* CreateRefHandleId(std::uint32_t* a_out, BSHandleSource* a_ref);

struct HighProcessData
{
    std::uint8_t  unk00[0xE0];
    std::uint32_t reanimateHandle;  // E0
    std::uint32_t unkE4;
    void*         reanimateData;    // E8
};
static_assert(offsetof(HighProcessData, reanimateData) == 0xE8, "reanimateData offset");

class ActorProcess
{
public:
    void Function701680(BSHandleSource* a_ref, void* a_data);

    std::uint8_t     unk00[0x10];
    HighProcessData* high;  // 10
};
