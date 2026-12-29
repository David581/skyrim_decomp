// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; sibling source, momusdigital/fnv_decomp and momusdigital/f3_decomp, through the merged TESRegionGrassObjectList_254f10.h).
// Code origin: written from the pinned image listing, after the merged twin 0x255da0 (reconstruction/unmapped/support/TESRegionList_255da0.cpp); the list node follows the merged reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.h.
// SPDX-License-Identifier: CC0-1.0
// TESRegionList, TESRegionList::~TESRegionList, TESRegion: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionNode255150, DestroyFn, PopFront, item, next, regions, ownsRegions, unk19, regionListCount255150, regionCache255150, RegionPair255150, first, second, kCachedPairs, a_delete, a_data: GUESS(low)
// RegionNode255150::PopFront: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body, through reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.h
// RegionNode255150::PopFront: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); adapted body, through reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
#pragma once

#include <cstddef>
#include <cstdint>

class TESRegion
{
public:
    virtual ~TESRegion();
};

// One link of the list. The first link lives inside the list itself.
struct RegionNode255150
{
    using DestroyFn = void (*)(RegionNode255150*, void*);

    ~RegionNode255150();  // callee at 0x255d20

    // Takes the first region off the list and frees the link that held the second one.
    TESRegion* PopFront(DestroyFn a_delete, void* a_data)
    {
        TESRegion* const front = item;
        if (next != nullptr) {
            RegionNode255150* const oldNext = next;
            next = oldNext->next;
            item = oldNext->item;
            oldNext->next = nullptr;
            if (a_delete != nullptr) {
                a_delete(oldNext, a_data);
            } else {
                delete oldNext;
            }
        } else {
            item = nullptr;
        }
        return front;
    }

    TESRegion*        item;  // 00
    RegionNode255150* next;  // 08
};
static_assert(sizeof(RegionNode255150) == 0x10, "list node size");

// Two regions that are kept together.
struct RegionPair255150
{
    TESRegion* first;   // 00
    TESRegion* second;  // 08
};

// How many owning lists there are, and the pairs of regions they share.
constexpr std::uint32_t kCachedPairs = 8;
extern std::uint32_t    regionListCount255150;
extern RegionPair255150 regionCache255150[kCachedPairs];

class TESRegionList
{
public:
    virtual ~TESRegionList();  // compared: 0x255150

    RegionNode255150 regions;      // 08
    bool             ownsRegions;  // 18
    std::uint8_t     unk19[0x7];   // 19
};
static_assert(offsetof(TESRegionList, ownsRegions) == 0x18, "ownership flag offset");
static_assert(sizeof(TESRegionList) == 0x20, "TESRegionList size");
