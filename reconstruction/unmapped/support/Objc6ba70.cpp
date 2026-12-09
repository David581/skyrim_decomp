// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc66560 (unmapped/support/Objc66560): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc6ba70 Objc6ba70::Clear
// CI hash: 0xc6ba70 ?Clear@Objc6ba70@@QEAAXXZ
#include "Objc6ba70.h"

// Marks every slot empty and resets the count, keeping its flag bit.
void Objc6ba70::Clear()
{
    std::int32_t slots = mask + 1;
    for (std::int32_t i = 0; i < slots; ++i) {
        entries[i].key = static_cast<std::uint64_t>(-1);
    }
    count &= 0x80000000;
}
