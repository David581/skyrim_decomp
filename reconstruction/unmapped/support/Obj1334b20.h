// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1280f40 (unmapped/support/Obj1280f40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1334b20, Array1334b20, Text1334b20, length, text, unk00, items, unk18, unk20, unk24, first, second, unk448, data, size: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An owned array; moving it leaves the source empty.
class Array1334b20
{
public:
    Array1334b20(Array1334b20&& a_other) :
        data(a_other.data),
        size(a_other.size)
    {
        a_other.data = nullptr;
        a_other.size = 0;
    }

    void*         data;  // 00
    std::uint64_t size;  // 08
};

// Text held in a fixed buffer of 0x1FF characters and a terminator; its move constructor is out of line.
class Text1334b20
{
public:
    Text1334b20(Text1334b20&& a_other);

    std::uint64_t unk000;         // 000
    std::uint64_t length;         // 008
    char          text[0x200];    // 010
};

class Obj1334b20
{
public:
    Obj1334b20(Obj1334b20&& a_other);

    std::uint64_t unk00;   // 000
    Array1334b20  items;   // 008
    std::uint64_t unk18;   // 018
    std::uint32_t unk20;   // 020
    std::uint32_t unk24;   // 024
    Text1334b20   first;   // 028
    Text1334b20   second;  // 238
    std::uint64_t unk448;  // 448
};
