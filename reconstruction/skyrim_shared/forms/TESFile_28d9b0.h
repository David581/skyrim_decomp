// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESFile: EXE_RTTI
// TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// RecordHeader28d9b0, ReadHeader28d9b0, head00, chunkSize2A0, gap2A4, bigEndian, first, unk02, second, rest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RecordHeader28d9b0
{
    std::uint16_t first;
    std::uint16_t unk02;
    std::uint32_t second;
    std::uint8_t  rest[0x10];
};
static_assert(sizeof(RecordHeader28d9b0) == 0x18, "record header size");

class TESFile
{
public:
    bool ReadData(void* a_data, std::uint32_t a_size);
    // Reads a 0x18 byte block whose first word and dword are stored big-endian in some files.
    bool ReadHeader28d9b0(RecordHeader28d9b0* a_header);  // compared: 0x28d9b0

    std::uint8_t  head00[0x2A0];
    std::uint32_t chunkSize2A0;
    std::uint8_t  gap2A4[0x2E9 - 0x2A4];
    std::uint8_t  bigEndian;
};
static_assert(offsetof(TESFile, chunkSize2A0) == 0x2A0, "chunk size offset");
static_assert(offsetof(TESFile, bigEndian) == 0x2E9, "endian flag offset");
