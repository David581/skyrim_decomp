// Source exposure: mixed (CrashLogger PDB declarations; compared functions from the pinned image).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// IntSeenData, IntSeenData::IntSeenData: CRASHLOGGER_PDB(59818@2026.10.24)
// SeenData, seenBits, sectionX, sectionY, unknown2A, nextSection: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class SeenData
{
public:
    SeenData() :
        seenBits{}
    {
    }

    virtual ~SeenData();

    std::uint32_t seenBits[8];  // 08
};
static_assert(sizeof(SeenData) == 0x28, "SeenData size");

class IntSeenData : public SeenData
{
public:
    IntSeenData(std::int8_t a_x, std::int8_t a_y);  // compared: 0x666870

    std::int8_t sectionX;      // 28
    std::int8_t sectionY;      // 29
    std::uint8_t unknown2A[6]; // 2A
    IntSeenData* nextSection;  // 30
};
static_assert(sizeof(IntSeenData) == 0x38, "IntSeenData size");
