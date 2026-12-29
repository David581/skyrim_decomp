// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc6c130 PairMapc6c130::IsOk
// CI hash: 0xc6c130 ?IsOk@PairMapc6c130@@QEBA?AUhkBool@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "PairMapc6c130.h"

// Probes for each stored key from the position of its hash. NOTE: the answer is always true: a key that cannot be reached would
// keep the probe going instead of being reported. guess: a checked build tests more here.
hkBool PairMapc6c130::IsOk() const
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
