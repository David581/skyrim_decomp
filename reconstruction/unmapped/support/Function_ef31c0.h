// Source exposure: mixed (the sibling decompilation; community headers; the pinned image listing).
// Code origin: the compared body and the stand-in writer type are adapted from the sibling decompilation bodies listed below; other names are ours.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nicolor.cpp:22
// SPDX-License-Identifier: CC0-1.0
// BinaryWrite_ef31c0: GUESS(low)
// The helper named on the line above is our name; its body follows the cited sibling bodies and identity with this function is unproven.
// Function_ef31c0, Function_ef31c0::Functionef31c0, StreamHolder_ef31c0, BinaryStream_ef31c0, WriteFn, unk00, currentPos, unk0C, writeFn, unk000, writeStream, v: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct BinaryStream_ef31c0
{
    using WriteFn = std::uint32_t (*)(BinaryStream_ef31c0*, const void*, std::uint32_t, const std::uint32_t*, std::uint32_t);

    std::uint64_t unk00;       // 00
    std::uint32_t currentPos;  // 08
    std::uint32_t unk0C;       // 0C
    WriteFn       writeFn;     // 10
};
static_assert(offsetof(BinaryStream_ef31c0, currentPos) == 0x08, "currentPos offset");
static_assert(offsetof(BinaryStream_ef31c0, writeFn) == 0x10, "writeFn offset");

struct StreamHolder_ef31c0
{
    std::uint8_t         unk000[0x298];  // 000
    BinaryStream_ef31c0* writeStream;    // 298
};
static_assert(offsetof(StreamHolder_ef31c0, writeStream) == 0x298, "writeStream offset");

class Function_ef31c0
{
public:
    void Functionef31c0(StreamHolder_ef31c0* a_stream) const;  // compared: 0xef31c0

    float v[4];  // 00
};
