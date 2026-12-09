// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6680 (unmapped/support/Objaa6680): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xac4ba0 Objac4ba0::Clear
// CI hash: 0xac4ba0 ?Clear@Objac4ba0@@QEAAXXZ
#include "Objac4ba0.h"

// Marks every slot empty and resets the count, keeping its flag bit.
void Objac4ba0::Clear()
{
    std::int32_t slots = mask + 1;
    for (std::int32_t i = 0; i < slots; ++i) {
        entries[i].key = static_cast<std::uint64_t>(-1);
    }
    count &= 0x80000000;
}
