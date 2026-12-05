// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xebea00 BSFile::ReadBytes
// Adapted bodies: none
#include "BSFile_ebea00.h"

// Opens the handle on first use, reads through the base stream and advances the true file position.
std::uint32_t BSFile::ReadBytes(void* buffer, std::uint32_t size)
{
    if (!file) {
        Slot08(0, 0);
    }
    const std::uint32_t count = NiFile::ReadBytes(buffer, size);
    trueFilePos += count;
    return count;
}
