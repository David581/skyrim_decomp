// Source exposure: mixed (the sibling decompilation; community headers; the pinned image listing).
// Code origin: the compared body and the stand-in writer type are adapted from the sibling decompilation bodies listed below; other names are ours. Stamped as a twin of Wave B exemplar 0xef31c0 (unmapped/support/Function_ef31c0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nicolor.cpp:22
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// BinaryWrite_ef9490: GUESS(low)
// The helper named on the line above is our name; its body follows the cited sibling bodies and identity with this function is unproven.
// Function_ef9490, Function_ef9490::Functionef9490, StreamHolder_ef9490, BinaryStream_ef9490, WriteFn, unk00, currentPos, unk0C, writeFn, unk000, writeStream, v: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct BinaryStream_ef9490
{
    using WriteFn = std::uint32_t (*)(BinaryStream_ef9490*, const void*, std::uint32_t, const std::uint32_t*, std::uint32_t);

    std::uint64_t unk00;       // 00
    std::uint32_t currentPos;  // 08
    std::uint32_t unk0C;       // 0C
    WriteFn       writeFn;     // 10
};

static_assert(offsetof(BinaryStream_ef9490, currentPos) == 0x08, "currentPos offset");

static_assert(offsetof(BinaryStream_ef9490, writeFn) == 0x10, "writeFn offset");

struct StreamHolder_ef9490
{
    std::uint8_t         unk000[0x298];  // 000
    BinaryStream_ef9490* writeStream;    // 298
};

static_assert(offsetof(StreamHolder_ef9490, writeStream) == 0x298, "writeStream offset");

class Function_ef9490
{
public:
    void Functionef9490(StreamHolder_ef9490* a_stream) const;  // compared: 0xef9490

    float v[4];  // 00
};
