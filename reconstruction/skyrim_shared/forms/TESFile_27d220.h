// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESFile: EXE_RTTI
// WordPair27d220, WordPair27d220::first, WordPair27d220::second, TESFile::Function27d220, TESFile::Function1cdd10, TESFile::head00, TESFile::chunkSize2A0, TESFile::gap2A4, TESFile::bigEndian: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct WordPair27d220
{
    std::uint32_t first;
    std::uint32_t second;
};
static_assert(sizeof(WordPair27d220) == 0x8, "word pair size");

class TESFile
{
public:
    bool Function27d220(WordPair27d220* a_pair);
    bool Function1cdd10(void* a_data, std::uint32_t a_size);

    std::uint8_t  head00[0x2A0];
    std::uint32_t chunkSize2A0;
    std::uint8_t  gap2A4[0x2E9 - 0x2A4];
    std::uint8_t  bigEndian;
};
static_assert(offsetof(TESFile, chunkSize2A0) == 0x2A0, "chunk size offset");
static_assert(offsetof(TESFile, bigEndian) == 0x2E9, "endian flag offset");
