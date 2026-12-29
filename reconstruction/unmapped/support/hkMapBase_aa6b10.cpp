// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa6b10 hkMapBase_aa6b10::isOk
// CI hash: 0xaa6b10 ?isOk@hkMapBase_aa6b10@@QEBA?AUhkBool@@XZ
// Adapted bodies: none.
#include "hkMapBase_aa6b10.h"

// Probes for each stored key from its hash slot. NOTE: the answer is always true: a key that cannot be reached would keep the
// probe going instead of being reported. guess: a checked build tests more here.
hkBool hkMapBase_aa6b10::isOk() const
{
    for (std::int32_t i = 0; i <= m_hashMod; ++i)
    {
        if (m_elem[i].key != static_cast<std::uint64_t>(-1))
        {
            std::uint32_t slot = hash(m_elem[i].key, m_hashMod);
            while (m_elem[slot].key != m_elem[i].key)
            {
                slot = (slot + 1) & m_hashMod;
            }
        }
    }
    return true;
}
