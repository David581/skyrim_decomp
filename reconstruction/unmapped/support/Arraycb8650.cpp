// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcb8650 Arraycb8650::ClearAndDeallocate
// CI hash: 0xcb8650 ?ClearAndDeallocate@Arraycb8650@@QEAAXXZ
// Adapted bodies: none.
#include "Arraycb8650.h"

void Arraycb8650::ClearAndDeallocate()
{
    size = 0;
    if ((capacityAndFlags & 0x80000000) == 0) {
        Allocator20bce08& allocator = Global20bce08::unk;
        allocator.BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(std::uint32_t)));
    }
    data = nullptr;
    capacityAndFlags = static_cast<std::int32_t>(0x80000000);
}
