// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: original; the listing and CrashLogger layouts only
// SPDX-License-Identifier: CC0-1.0
// BGSSaveGameBuffer, BGSSaveGameBuffer::buffer, BGSSaveGameBuffer::size: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer::AppendMarker, BGSSaveGameBuffer::Reserve, SaveManager639c70, gSaveManager, skipPayload, unk00, unk10, unk121: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveManager639c70
{
    std::uint8_t unk00[0x120];
    bool         skipPayload;  // 120
};

extern SaveManager639c70* gSaveManager;

class BGSSaveGameBuffer
{
public:
    // Appends one marker byte and returns the offset it was written at.
    std::uint32_t AppendMarker();  // compared: 0x639c70
    void Reserve(std::uint32_t a_size);

    std::uint8_t   unk00[0x08];
    char*          buffer;  // 08
    std::uint32_t  unk10;
    std::uint32_t  size;    // 14
};
static_assert(offsetof(BGSSaveGameBuffer, buffer) == 0x08, "buffer offset");
static_assert(offsetof(BGSSaveGameBuffer, size) == 0x14, "size offset");
