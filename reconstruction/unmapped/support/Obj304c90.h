// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x2d4820 (unmapped/support/Obj2d4820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj304c90, Function304c90, Free304c90, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free304c90(void* a_block, std::uint32_t a_size, std::uint32_t a_alignment);

class Obj304c90
{
public:
    void Function304c90();

    std::uint8_t unk00[0x20];  // 00
    void*        block;        // 20
};
