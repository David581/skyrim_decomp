// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj1467a70, Obj1467a70::Function1467a70, ByteRange1467a70, ByteBuffer1467a70: GUESS(low) STANDIN; the owner is unknown
// Begin, End, Whole, Extend, From, unk000, unk1D8, data, size, a_data, a_size, a_start, oldCount: GUESS(low)
// InlineVector127af60, heap, count, items, Resize: from unmapped/buffers/InlineVector127af60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineVector127af60.h"

// noinline: the image calls this instantiation out of line, at 0x146e500
extern template void InlineVector127af60<std::uint8_t, 0x1000>::Resize(std::size_t);

// A part of a buffer.
struct ByteRange1467a70
{
    // Describes no bytes.
    ByteRange1467a70() : data(nullptr), size(0) {}

    // Describes the bytes from a_data on.
    ByteRange1467a70(std::uint8_t* a_data, std::size_t a_size) : data(a_data), size(a_size) {}

    // The part that begins at a_start.
    ByteRange1467a70 From(std::size_t a_start) const { return ByteRange1467a70(data + a_start, size - a_start); }

    std::uint8_t* data;  // 00
    std::size_t   size;  // 08
};
static_assert(sizeof(ByteRange1467a70) == 0x10, "ByteRange1467a70 size");

// Bytes with room for 4096 of them in place.
class ByteBuffer1467a70 : public InlineVector127af60<std::uint8_t, 0x1000>
{
public:
    // The first byte, wherever the bytes are kept.
    std::uint8_t* Begin() { return !heap.empty() ? heap.data() : items; }

    // The place after the last byte.
    std::uint8_t* End() { return !heap.empty() ? heap.data() + count : items + count; }

    // All bytes; an empty buffer gives no address.
    ByteRange1467a70 Whole()
    {
        if (Begin() == End()) {
            return ByteRange1467a70();
        }
        return ByteRange1467a70(Begin(), End() - Begin());
    }

    // Adds a_size zero bytes at the end and returns them.
    ByteRange1467a70 Extend(std::size_t a_size)
    {
        const std::size_t oldCount = count;
        Resize(oldCount + a_size);
        return Whole().From(oldCount);
    }
};

// The object that owns the buffer. Its other members are not known.
class Obj1467a70
{
public:
    // Lengthens the buffer by a number of bytes and returns the new part.
    ByteRange1467a70 Function1467a70(std::size_t a_size);  // compared: 0x1467a70

    std::uint64_t     unk000[0x1D8 / 8];  // 000
    ByteBuffer1467a70 unk1D8;             // 1D8
};
static_assert(offsetof(Obj1467a70, unk1D8) == 0x1D8, "Obj1467a70::unk1D8 offset");
