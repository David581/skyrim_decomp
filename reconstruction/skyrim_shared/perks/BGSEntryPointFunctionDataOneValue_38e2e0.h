// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSEntryPointFunctionDataOneValue, BGSEntryPointFunctionDataOneValue::data, BGSEntryPointFunctionDataOneValue::LoadFunctionData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB types data as float, the compared code swaps and stores the raw dword
// BGSLoadFormBuffer, BGSLoadFormBuffer::ReadBytes, BGSLoadFormBuffer::recordKind, BGSLoadFormBuffer::swapBytes, kRecordKindOneValue, unk*: GUESS(low)
#pragma once

#include <cstdint>

class BGSLoadFormBuffer
{
public:
    void ReadBytes(void* a_destination, std::uint32_t a_size);

    // 00
    std::uint8_t unk00[0x2a0];
    // 2A0
    std::uint32_t recordKind;
    // 2A4
    std::uint8_t unk2a4[0x45];
    // 2E9
    std::uint8_t swapBytes;
};

class BGSEntryPointFunctionDataOneValue
{
public:
    virtual ~BGSEntryPointFunctionDataOneValue();

    bool LoadFunctionData(BGSLoadFormBuffer* a_buffer);

    // 08
    std::uint32_t data;
    // 0C
    std::uint32_t unk0C;
};
static_assert(sizeof(BGSEntryPointFunctionDataOneValue) == 0x10, "one value payload size");
