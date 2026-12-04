// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ee0b0 (unmapped/support/Obj1ee0b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj304cb0, Function304cb0, Free304cb0, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free304cb0(void* a_block, std::uint32_t a_size, std::uint32_t a_alignment);

class Obj304cb0
{
public:
    void Function304cb0();

    std::uint8_t unk00[0x20];  // 00
    void*        block;        // 20
};
