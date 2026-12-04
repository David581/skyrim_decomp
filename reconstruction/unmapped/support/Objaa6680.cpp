// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaa6680 Objaa6680::Clear
// CI hash: 0xaa6680 ?Clear@Objaa6680@@QEAAXXZ
// Adapted bodies: none.
#include "Objaa6680.h"

// Marks every slot empty and resets the count, keeping its flag bit.
void Objaa6680::Clear()
{
    std::int32_t slots = mask + 1;
    for (std::int32_t i = 0; i < slots; ++i) {
        entries[i].key = static_cast<std::uint64_t>(-1);
    }
    count &= 0x80000000;
}
