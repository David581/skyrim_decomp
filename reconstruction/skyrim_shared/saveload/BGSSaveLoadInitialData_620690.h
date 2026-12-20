// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; the body is a single indexed table read, written from the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadInitialData: GUESS(low)
// BGSSaveLoadInitialData::GetInitialDataTypeDataSize: CRASHLOGGER_PDB(59818@2026.10.24)
// g_initialDataRecords: GUESS(low); three-byte records indexed by the type id, the byte read is the first of each record
#pragma once

#include <cstdint>
#include <cstddef>

extern const std::uint8_t g_initialDataRecords[];  // external

class BGSSaveLoadInitialData
{
public:
    static std::uint8_t GetInitialDataTypeDataSize(std::int32_t a_type);  // compared: 0x620690
};
