// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function_f94080, Function_f94080::Functionf94080, BinaryStream_f94080, Entry_f94080, Functionf6ebf0, WriteFn, unk00, currentPos, unk0C, unk10, writeFn, unk000, writeStream, hdr, f08, f0C, f10, tail: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct BinaryStream_f94080
{
    using WriteFn = std::uint32_t (*)(BinaryStream_f94080*, const void*, std::uint32_t, const std::uint32_t*, std::uint32_t);

    std::uint64_t unk00;       // 00
    std::uint32_t currentPos;  // 08
    std::uint32_t unk0C;       // 0C
    std::uint64_t unk10;       // 10
    WriteFn       writeFn;     // 18
};
static_assert(offsetof(BinaryStream_f94080, currentPos) == 0x08, "currentPos offset");
static_assert(offsetof(BinaryStream_f94080, writeFn) == 0x18, "writeFn offset");

struct Entry_f94080
{
    std::uint32_t hdr[2];   // 00
    std::uint32_t f08;      // 08
    std::uint32_t f0C;      // 0C
    std::uint32_t f10;      // 10
    std::uint32_t tail[2];  // 14
};
static_assert(sizeof(Entry_f94080) == 0x1C, "Entry_f94080 size");

class Function_f94080
{
public:
    void Functionf94080(const Entry_f94080* a_entries, std::uint32_t a_count);  // compared: 0xf94080

    std::uint8_t         unk000[0x2A0];  // 000
    BinaryStream_f94080* writeStream;    // 2A0
};
static_assert(offsetof(Function_f94080, writeStream) == 0x2A0, "writeStream offset");
