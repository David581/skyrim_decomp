// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11cbc0 (unmapped/support/Obj11cbc0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13eb80, Visit13eb80, Function13eb80, current: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Visit13eb80(void* a_item);

// A cursor over items of 0xe8 bytes.
class Obj13eb80
{
public:
    void Function13eb80();

    std::uint64_t unk00;    // 00
    std::uint8_t* current;  // 08
};
