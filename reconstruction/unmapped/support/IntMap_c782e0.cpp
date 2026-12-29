// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc782e0 IntMap_c782e0::GetWithDefault
// CI hash: 0xc782e0 ?GetWithDefault@IntMap_c782e0@@QEBAHHH@Z
// Adapted bodies: none
#include "IntMap_c782e0.h"

// Returns the value stored for the key, or a_default when the map does not have the key.
std::int32_t IntMap_c782e0::GetWithDefault(std::int32_t a_key, std::int32_t a_default) const
{
    if (mask > 0) {
        for (std::uint32_t i = Hash(a_key, mask); IsUsed(entries[i]); i = (i + 1) & mask) {
            if (entries[i].key == a_key) {
                return entries[i].value;
            }
        }
    }
    return a_default;
}
