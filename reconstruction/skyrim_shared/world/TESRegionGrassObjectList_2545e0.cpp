// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; sibling declarations of the list through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2545e0 TESRegionGrassObjectList::~TESRegionGrassObjectList
// CI hash: 0x2545e0 ??1TESRegionGrassObjectList@@UEAA@XZ
// Adapted bodies: none.
#include "TESRegionGrassObjectList_2545e0.h"

extern template class BSSimpleList<TESRegionGrassObject*>;  // noinline: target calls the list's destructor

// Empties the list, and deletes the items when they belong to it.
TESRegionGrassObjectList::~TESRegionGrassObjectList()
{
    while (TESRegionGrassObject* item = m_item) {
        RemoveHead();
        if (ownsItems) {
            delete item;
        }
    }
    unk1C = 0;
}
