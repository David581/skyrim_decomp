// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf08880 NiSkinPartition::BoneSet::ContainsTriangle
// Adapted bodies: none
#include "NiSkinPartition_f08880.h"

bool NiSkinPartition::BoneSet::ContainsTriangle(const std::uint16_t* triangle, const SortedSet<BoneInfluence>* vertexInfluences) const
{
    for (std::uint32_t corner = 0; corner < 3; ++corner) {
        if (!ContainsInfluences(vertexInfluences[triangle[corner]])) {
            return false;
        }
    }
    return true;
}
