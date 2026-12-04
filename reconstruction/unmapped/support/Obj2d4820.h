// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2d4820, Function2d4820, Free2d4820, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free2d4820(void* a_block, std::uint32_t a_size, std::uint32_t a_alignment);

class Obj2d4820
{
public:
    void Function2d4820();

    std::uint8_t unk00[0x20];  // 00
    void*        block;        // 20
};
