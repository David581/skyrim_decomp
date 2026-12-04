// Source exposure: mixed (the pinned image listing; names from RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArchiveFile: EXE_RTTI
// ArchiveFile::ReadClamped, ArchiveFile::ReadUnclamped, ArchiveFile::position, ArchiveFile::fileSize, ArchiveFile::unk08: GUESS(low)
#pragma once

#include <cstdint>

class ArchiveFile
{
public:
    virtual ~ArchiveFile();

    // Reads at most the bytes left before the end of the file and advances the position.
    std::uint32_t ReadClamped(void* a_buffer, std::uint32_t a_count);

    std::uint32_t ReadUnclamped(void* a_buffer, std::uint32_t a_count);

    // 08
    std::uint8_t unk08[0x168];
    // 170
    std::uint32_t position;
    // 174
    std::uint32_t fileSize;
};
