// Source exposure: mixed (the pinned image listing; sibling decompilation bodies named for their resemblance only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Holder_e9e5b0, FitRecord, Record_e9e5b0, extent, border, size, flags, spreadX, spreadY, unk00, unk0E, unk0F, kNoFit, kNoScale, kSpreadScaled: GUESS(low); what the record describes is not known
// a_unit, a_size, a_spreadScale, a_length, a_in, a_out, a_outSize, a_outScale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A small record with a size and two spreads in sixteenths.
struct Record_e9e5b0
{
    enum Flags : std::uint8_t
    {
        kNoFit = 0x01,
        kSpreadScaled = 0x02,
        kNoScale = 0x80
    };

    std::uint8_t unk00[0xA];  // 00
    std::uint8_t size;        // 0A
    std::uint8_t flags;       // 0B
    std::uint8_t spreadX;     // 0C
    std::uint8_t spreadY;     // 0D
    std::uint8_t unk0E;       // 0E
    std::uint8_t unk0F;       // 0F
};
static_assert(sizeof(Record_e9e5b0) == 0x10, "Record_e9e5b0 size");

class Holder_e9e5b0
{
public:
    void FitRecord(float a_unit, std::uint32_t a_size, float a_spreadScale, float a_length, const Record_e9e5b0& a_in, Record_e9e5b0& a_out,
                   std::uint16_t& a_outSize, std::uint16_t& a_outScale) const;  // compared: 0xe9e5b0

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t extent;      // 0C
    std::uint32_t border;      // 10
};
static_assert(offsetof(Holder_e9e5b0, border) == 0x10, "border offset");
