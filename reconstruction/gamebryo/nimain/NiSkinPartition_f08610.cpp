// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf08610 NiSkinPartition::BoneSet::Contains
// Adapted bodies: none
#include "NiSkinPartition_f08610.h"

bool NiSkinPartition::BoneSet::Contains(const BoneSet& other) const
{
    std::uint32_t scan = 0;
    for (std::uint32_t index = 0; index < other.count; ++index) {
        while (scan < count && items[scan] < other.items[index]) {
            ++scan;
        }
        if (scan == count || items[scan] != other.items[index]) {
            return false;
        }
        ++scan;
    }
    return true;
}
