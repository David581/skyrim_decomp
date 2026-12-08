// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeb9bf0 ArchiveFile::ReadClamped
// Adapted bodies: none
#include "ArchiveFile_eb9bf0.h"

std::uint32_t ArchiveFile::ReadClamped(void* a_buffer, std::uint32_t a_count)
{
    if (position + a_count > fileSize) {
        if (position > fileSize) {
            position = fileSize;
            a_count = 0;
        } else {
            a_count = fileSize - position;
        }
    }
    const std::uint32_t read = ReadUnclamped(a_buffer, a_count);
    position += read;
    return read;
}
