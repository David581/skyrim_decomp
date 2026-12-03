// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1280f40, Array1280f40, Block1280f40, unk00, items, unk18, unk20, unk24, first, second, unk448, data, size: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An owned array; moving it leaves the source empty.
class Array1280f40
{
public:
    Array1280f40(Array1280f40&& a_other) :
        data(a_other.data),
        size(a_other.size)
    {
        a_other.data = nullptr;
        a_other.size = 0;
    }

    void*         data;  // 00
    std::uint64_t size;  // 08
};

class Block1280f40
{
public:
    Block1280f40(Block1280f40&& a_other);

    std::uint8_t unk000[0x210];  // 000
};

class Obj1280f40
{
public:
    Obj1280f40(Obj1280f40&& a_other);

    std::uint64_t unk00;   // 000
    Array1280f40  items;   // 008
    std::uint64_t unk18;   // 018
    std::uint32_t unk20;   // 020
    std::uint32_t unk24;   // 024
    Block1280f40  first;   // 028
    Block1280f40  second;  // 238
    std::uint64_t unk448;  // 448
};
