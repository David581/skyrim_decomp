// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11cbc0, Visit11cbc0, Function11cbc0, current: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Visit11cbc0(void* a_item);

// A cursor over items of 0x170 bytes.
class Obj11cbc0
{
public:
    void Function11cbc0();

    std::uint64_t unk00;    // 00
    std::uint8_t* current;  // 08
};
