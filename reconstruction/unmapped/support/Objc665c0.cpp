// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xaa6680 (reconstruction/unmapped/support/Objaa6680.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xc665c0 Objc665c0::Clear
// CI hash: 0xc665c0 ?Clear@Objc665c0@@QEAAXXZ
// Adapted bodies: none.
#include "Objc665c0.h"

// Marks every slot empty and resets the count, keeping its flag bit.
void Objc665c0::Clear()
{
    std::int32_t slots = mask + 1;
    for (std::int32_t i = 0; i < slots; ++i) {
        entries[i].key = static_cast<std::uint64_t>(-1);
    }
    count &= 0x80000000;
}
