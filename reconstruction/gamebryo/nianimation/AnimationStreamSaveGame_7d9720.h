// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// AnimationStreamSaveGame: EXE_RTTI
// BGSSaveGameBuffer, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7d9720, SaveWord, unk00, buffer, WordTriple7d9720, WordTriple7d9720::first, WordTriple7d9720::second, WordTriple7d9720::third: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* data, std::uint32_t size, std::uint32_t elementSize, std::uint32_t options);
};

// Three words saved last word first (the real type is not known).
struct WordTriple7d9720
{
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t third;
};

class AnimationStreamSaveGame
{
public:
    // Saves the three words, the last one first, and reports success.
    bool Function7d9720(const WordTriple7d9720* triple);

    // Saves one word through the buffer.
    void SaveWord(std::uint32_t word)
    {
        buffer->SaveDataEndian(&word, 4, 4, 0);
    }

    std::uint64_t unk00;
    // 08
    BGSSaveGameBuffer* buffer;
};
static_assert(offsetof(AnimationStreamSaveGame, buffer) == 0x08, "save buffer follows the vtable");
