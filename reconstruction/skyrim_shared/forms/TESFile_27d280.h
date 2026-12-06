// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESFile: EXE_RTTI
// WordTriple27d280, WordTriple27d280::first, WordTriple27d280::middle, WordTriple27d280::last, TESFile::Function27d280, TESFile::Function1cdd10, TESFile::head00, TESFile::chunkSize2A0, TESFile::gap2A4, TESFile::bigEndian: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct WordTriple27d280
{
    std::uint32_t first;
    std::uint32_t middle;
    std::uint32_t last;
};
static_assert(sizeof(WordTriple27d280) == 0xC, "word triple size");

class TESFile
{
public:
    bool Function27d280(WordTriple27d280* a_triple);
    bool Function1cdd10(void* a_data, std::uint32_t a_size);

    std::uint8_t  head00[0x2A0];
    std::uint32_t chunkSize2A0;
    std::uint8_t  gap2A4[0x2E9 - 0x2A4];
    std::uint8_t  bigEndian;
};
static_assert(offsetof(TESFile, chunkSize2A0) == 0x2A0, "chunk size offset");
static_assert(offsetof(TESFile, bigEndian) == 0x2E9, "endian flag offset");
