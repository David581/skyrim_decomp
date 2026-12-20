// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc12460 Arrayc12460::ClearAndDeallocate
// CI hash: 0xc12460 ?ClearAndDeallocate@Arrayc12460@@QEAAXXZ
// Adapted bodies: none.
#include "Arrayc12460.h"

void Arrayc12460::ClearAndDeallocate()
{
    size = 0;
    if ((capacityAndFlags & 0x80000000) == 0) {
        Allocator20bce08& allocator = Global20bce08::unk;
        allocator.BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(std::uint32_t)));
    }
    data = nullptr;
    capacityAndFlags = static_cast<std::int32_t>(0x80000000);
}
