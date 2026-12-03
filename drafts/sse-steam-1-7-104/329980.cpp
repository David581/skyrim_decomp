// Near miss: 90.8% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x329980 BGSSoundCategory::GetCategoryAttenuation
// Adapted bodies: none
#include "include/329980/BGSSoundCategory_329980.h"

// Adds the parent chain's attenuation to this category's, capped at 10000; either of the two low
// bits of unk48 selects a fixed 4000 instead.
std::uint16_t BGSSoundCategory::GetCategoryAttenuation() const
{
    if ((unk48 & 3) == 0) {
        const std::uint16_t parentAttenuation = parentCategory ? parentCategory->GetCategoryAttenuation() : 0;
        const std::uint16_t total = static_cast<std::uint16_t>(parentAttenuation + attenuation);
        std::uint16_t       result = 10000;
        if (total <= result) {
            result = total;
        }
        return result;
    }
    return 4000;
}
