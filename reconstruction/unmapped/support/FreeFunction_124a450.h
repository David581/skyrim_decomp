// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Elem124a450, Array124a450, Function124a450: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Elem124a450
{
    unsigned char unk00[168];  // 00
};

struct Array124a450
{
    std::int32_t unk00;      // 00
    std::uint32_t unk04;     // 04
    union
    {
        Elem124a450* ptr;        // 08
        Elem124a450 inlineElem;  // 08
    } unk08;
};

Elem124a450* Function124a450(Array124a450* a_self, std::uint32_t a_index);  // compared: 0x124a450
