// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationStreamSaveGame, Function7d95e0, Function638b90, a_value, a_flags: GUESS(low)
// unk00, buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void Function638b90(std::uint64_t a_value, std::uint32_t a_flags);
};

class AnimationStreamSaveGame
{
public:
    bool Function7d95e0(const std::uint64_t* a_value);

    std::uint64_t      unk00;   // 00
    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(offsetof(AnimationStreamSaveGame, buffer) == 0x08, "buffer offset");
