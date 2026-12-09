// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x2d4820 (unmapped/support/Obj2d4820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj996040, Function996040, Free996040, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free996040(void* a_block, std::uint32_t a_size, std::uint32_t a_alignment);

class Obj996040
{
public:
    void Function996040();

    std::uint8_t unk00[0x20];  // 00
    void*        block;        // 20
};
