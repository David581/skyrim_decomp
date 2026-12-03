// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathingStreamSaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7ac5f0, Function639b90: GUESS(low)
// apSaveGameBuffer: SYMBOLS(fo4-pdb)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Function639b90(void* a_buffer, void* a_item, bool a_flag);

class PathingStreamSaveGame
{
public:
    std::uint64_t unk00;              // 00
    void*         apSaveGameBuffer;   // 08

    bool Function7ac5f0(void** a_item);
};
static_assert(offsetof(PathingStreamSaveGame, apSaveGameBuffer) == 0x08, "apSaveGameBuffer offset");
