// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1ee0b0, Function1ee0b0, Free1ee0b0, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free1ee0b0(void* a_block, std::uint32_t a_size, std::uint32_t a_alignment);

class Obj1ee0b0
{
public:
    void Function1ee0b0();

    std::uint8_t unk00[0x20];  // 00
    void*        block;        // 20
};
