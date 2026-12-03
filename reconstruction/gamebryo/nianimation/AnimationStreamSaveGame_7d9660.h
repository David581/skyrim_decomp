// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSSaveGameBuffer, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationStreamSaveGame, Function7d9660: GUESS(low)
// a_data, a_size, a_elemSize, a_flags: GUESS(low)
// unk00, buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);
};

class AnimationStreamSaveGame
{
public:
    bool Function7d9660(const void* a_data);

    std::uint64_t      unk00;   // 00
    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(offsetof(AnimationStreamSaveGame, buffer) == 0x08, "buffer offset");
