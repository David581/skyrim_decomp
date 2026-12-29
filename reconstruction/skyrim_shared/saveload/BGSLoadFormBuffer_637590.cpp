// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and sibling names through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// context, storedSize, unpackedSize, target, packed: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x637590 BGSLoadFormBuffer::Function637590
// CI hash: 0x637590 ?Function637590@BGSLoadFormBuffer@@QEAAXPEAVWin32FileType@@@Z
// Adapted bodies: none
#include "BGSLoadFormBuffer_637590.h"

#include "bscore/AutoMemContext.h"

// Reads the data of the form the record describes from the save file, and unpacks it when it is stored compressed.
void BGSLoadFormBuffer::Function637590(Win32FileType* a_file)
{
    AutoMemContext context(kMemContext637590);

    const std::uint32_t unpackedSize = formData.uncompressedSize;
    // guess: the wide type; it rests on the byte match alone, everything that takes the size here has 32 bits.
    const std::size_t   storedSize = formData.size;
    blockSize = unpackedSize == 0 ? storedSize : unpackedSize;
    block.Grow(blockSize);
    void* const target = block.bytes;

    if (unpackedSize) {
        BGSSaveLoadUtilities::ScrapBuffer<4096> packed(storedSize);
        a_file->ReadFile(packed, storedSize);
        BGSSaveLoadUtilities::DecompressBuffer(packed, storedSize, target, blockSize);
    } else {
        a_file->ReadFile(target, blockSize);
    }
}
