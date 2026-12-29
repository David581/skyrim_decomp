// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; sibling source, momusdigital/fnv_decomp and momusdigital/f3_decomp, through the merged TESRegionGrassObjectList_254f10.h).
// Code origin: written from the pinned image listing, after the merged twin 0x255da0 (reconstruction/unmapped/support/TESRegionList_255da0.cpp); the list node follows the merged reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x255150 TESRegionList::~TESRegionList
// CI hash: 0x255150 ??1TESRegionList@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x255da0 (reconstruction/unmapped/support/TESRegionList_255da0.cpp); RegionNode255150::PopFront, from RegionObjectNode::PopFront of 0x254f10 (reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.h), which follows the sibling sources cited below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
#include "TESRegionList_255150.h"

// Empties the list, deleting owned regions; the last owning list also deletes the shared cache entries.
TESRegionList::~TESRegionList()
{
    while (regions.item != nullptr) {
        TESRegion* const region = regions.PopFront(nullptr, nullptr);
        if (ownsRegions) {
            delete region;
        }
    }
    if (ownsRegions) {
        if (--regionListCount255150 == 0u) {
            for (std::uint32_t index = 0; index < kCachedPairs; ++index) {
                TESRegion* const first = regionCache255150[index].first;
                if (first != nullptr) {
                    regionCache255150[index].first = nullptr;
                    delete first;
                }
                TESRegion* const second = regionCache255150[index].second;
                if (second != nullptr) {
                    regionCache255150[index].second = nullptr;
                    delete second;
                }
            }
        }
    }
}
