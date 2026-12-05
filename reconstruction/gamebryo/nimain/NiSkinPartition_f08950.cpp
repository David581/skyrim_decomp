// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf08950 NiSkinPartition::BoneSet::ContainsInfluences
// Adapted bodies: none
#include "NiSkinPartition_f08950.h"

bool NiSkinPartition::BoneSet::ContainsInfluences(const SortedSet<BoneInfluence>& influences) const
{
    const std::uint32_t total = influences.count;
    for (std::uint32_t index = 0; index < total; ++index) {
        std::uint16_t key = influences.items[index].bone;
        if (!bsearch(&key, items, count, sizeof(std::uint16_t), CompareBoneIndices)) {
            return false;
        }
    }
    return true;
}
