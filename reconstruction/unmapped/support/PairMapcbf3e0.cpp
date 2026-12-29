// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc6c130 (unmapped/support/PairMapc6c130.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0xcbf3e0 PairMapcbf3e0::IsOk
// CI hash: 0xcbf3e0 ?IsOk@PairMapcbf3e0@@QEBA?AUhkBool@@XZ
// Adapted bodies: the compared body, the same as that of its twin 0xc6c130 (unmapped/support/PairMapc6c130.cpp)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "PairMapcbf3e0.h"

// Probes for each stored key from the position of its hash. NOTE: the answer is always true: a key that cannot be reached would
// keep the probe going instead of being reported. guess: a checked build tests more here.
hkBool PairMapcbf3e0::IsOk() const
{
    for (int i = 0; i <= hashMod; ++i) {
        if (PairKey::IsValid(entries[i].key)) {
            for (std::uint32_t probe = PairKey::Hash(entries[i].key, hashMod);
                 !PairKey::Equal(entries[probe].key, entries[i].key);
                 probe = (probe + 1) & hashMod) {
            }
        }
    }
    return true;
}
