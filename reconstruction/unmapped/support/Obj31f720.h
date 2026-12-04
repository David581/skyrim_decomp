// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ee0b0 (unmapped/support/Obj1ee0b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj31f720, Function31f720, Free31f720, block: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free31f720(void* a_block, std::uint32_t a_size, std::uint32_t a_alignment);

class Obj31f720
{
public:
    void Function31f720();

    std::uint8_t unk00[0x20];  // 00
    void*        block;        // 20
};
