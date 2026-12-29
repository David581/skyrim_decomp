// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownera670c0, Ownera670c0::Start, unk00, state: GUESS(low) STANDIN; the owner is not identified
// unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

struct Ownera670c0
{
    // Raises the state from 0 to 1.
    void Start();  // compared: 0xa670c0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint8_t  unk28;  // 28
    std::uint8_t  state;  // 29
};
static_assert(offsetof(Ownera670c0, state) == 0x29, "state offset");
