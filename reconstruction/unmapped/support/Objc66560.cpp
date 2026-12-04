// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc66560 Objc66560::Clear
// CI hash: 0xc66560 ?Clear@Objc66560@@QEAAXXZ
// Adapted bodies: none.
#include "Objc66560.h"

// Marks every slot empty and resets the count, keeping its flag bit.
void Objc66560::Clear()
{
    std::int32_t slots = mask + 1;
    for (std::int32_t i = 0; i < slots; ++i) {
        entries[i].key = static_cast<std::uint64_t>(-1);
    }
    count &= 0x80000000;
}
