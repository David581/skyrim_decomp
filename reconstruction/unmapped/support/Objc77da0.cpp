// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6680 (unmapped/support/Objaa6680): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc77da0 Objc77da0::Clear
// CI hash: 0xc77da0 ?Clear@Objc77da0@@QEAAXXZ
#include "Objc77da0.h"

// Marks every slot empty and resets the count, keeping its flag bit.
void Objc77da0::Clear()
{
    std::int32_t slots = mask + 1;
    for (std::int32_t i = 0; i < slots; ++i) {
        entries[i].key = static_cast<std::uint64_t>(-1);
    }
    count &= 0x80000000;
}
