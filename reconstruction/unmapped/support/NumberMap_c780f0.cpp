// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; a twin of 0xac5050 (unmapped/support/PointerMapac5050.cpp)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc780f0 NumberMap_c780f0::Get
// CI hash: 0xc780f0 ?Get@NumberMap_c780f0@@QEBA?AW4Result_c780f0@@IPEAUValue_c780f0@@@Z
// Adapted bodies: the compared body has the statements of its twin 0xac5050 (unmapped/support/PointerMapac5050.cpp)
#include "NumberMap_c780f0.h"

// Reads the record stored for a key; leaves a_value alone when the key is missing.
Result_c780f0 NumberMap_c780f0::Get(std::uint32_t a_key, Value_c780f0* a_value) const
{
    const int slot = FindKey(a_key);
    if (slot <= hashMod) {
        const Value_c780f0 value = entries[slot].value;
        *a_value = value;
        return kSuccess_c780f0;
    }
    return kFailure_c780f0;
}
