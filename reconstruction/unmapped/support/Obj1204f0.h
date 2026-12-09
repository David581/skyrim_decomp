// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11cbc0 (unmapped/support/Obj11cbc0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1204f0, Visit1204f0, Function1204f0, current: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Visit1204f0(void* a_item);

// A cursor over items of 0x170 bytes.
class Obj1204f0
{
public:
    void Function1204f0();

    std::uint64_t unk00;    // 00
    std::uint8_t* current;  // 08
};
