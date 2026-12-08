// Near miss: 21.25% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf086b0 NiSkinPartition::BoneSet::CountUnion
// Adapted bodies: none
#include "include/f086b0/NiSkinPartition_f086b0.h"

std::uint32_t NiSkinPartition::BoneSet::CountUnion(const BoneSet& other) const
{
    std::uint32_t total = 0;
    std::uint32_t mineAt = 0;
    std::uint32_t theirsAt = 0;
    std::uint16_t mine = items[0];
    std::uint16_t theirs = other.items[0];
    while (mine != kEnd || theirs != kEnd) {
        if (theirs < mine) {
            theirs = other.Next(theirsAt);
            ++total;
        } else {
            if (theirs == mine) {
                theirs = other.Next(theirsAt);
            }
            mine = Next(mineAt);
            ++total;
        }
    }
    return total;
}
