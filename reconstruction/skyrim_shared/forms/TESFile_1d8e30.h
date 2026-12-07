// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESFile: EXE_RTTI
// TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadWords1d8e30, head00, bigEndian, gap00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESFile
{
public:
    bool ReadData(void* a_data, std::uint32_t a_size);
    // Reads a_count dwords and swaps each when the file stores them big-endian.
    bool ReadWords1d8e30(std::uint32_t* a_words, std::uint32_t a_count);  // compared: 0x1d8e30

    std::uint8_t head00[0x2E9];
    std::uint8_t bigEndian;
};
static_assert(offsetof(TESFile, bigEndian) == 0x2E9, "endian flag offset");
