// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Buffers_ca3af0, Location_ca3af0, GetData, offset, buffer, unk06, kind, unk00, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, a_location: GUESS(low)
// unk08: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>


// guess: where something is kept, as a buffer and an offset in it.
struct Location_ca3af0
{
    std::uint32_t offset;  // 00
    std::uint16_t buffer;  // 04
    std::uint16_t unk06;   // 06
    std::uint32_t unk08;   // 08
    std::uint8_t  kind;    // 0C
};
static_assert(offsetof(Location_ca3af0, buffer) == 0x4, "buffer offset");
static_assert(offsetof(Location_ca3af0, kind) == 0xC, "kind offset");

class Buffers_ca3af0
{
public:
    std::uint8_t* GetData(const Location_ca3af0& a_location) const;  // compared: 0xca3af0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint8_t* unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint8_t* unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint8_t* unk50;  // 50
};
static_assert(offsetof(Buffers_ca3af0, unk50) == 0x50, "unk50 offset");
