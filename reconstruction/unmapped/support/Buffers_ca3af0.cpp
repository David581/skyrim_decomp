// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xca3af0 Buffers_ca3af0::GetData
// CI hash: 0xca3af0 ?GetData@Buffers_ca3af0@@QEBAPEAEAEBULocation_ca3af0@@@Z
// Adapted bodies: none
#include "Buffers_ca3af0.h"

// Returns the address of the data at the location, or null for a location in no known buffer.
std::uint8_t* Buffers_ca3af0::GetData(const Location_ca3af0& a_location) const
{
    std::uint8_t* base;
    switch (a_location.buffer) {
    case 1:
        base = unk50;
        break;
    case 2:
        base = unk40;
        break;
    case 3:
        base = unk30;
        break;
    case 4:
        if (a_location.kind == 3 || a_location.kind == 4) {
            base = unk10;
        } else if (a_location.kind < 3) {
            base = unk20;
        } else {
            return nullptr;
        }
        break;
    default:
        return nullptr;
    }
    return base + a_location.offset;
}
