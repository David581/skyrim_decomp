// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveGameBuffer, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationStreamSaveGame, Function7d97c0: GUESS(low)
// a_length, a_unitSize, a_flags: GUESS(low)
// unk00, buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_length, std::uint32_t a_unitSize, std::uint32_t a_flags);
};

class AnimationStreamSaveGame
{
public:
    bool Function7d97c0(const void* a_data);

    std::uint64_t      unk00;   // 00
    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(offsetof(AnimationStreamSaveGame, buffer) == 0x08, "buffer offset");
