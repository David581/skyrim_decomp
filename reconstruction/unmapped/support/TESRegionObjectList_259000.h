// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB names; fo4-private declarations through bscore/BSSimpleList_258f80.h).
// Code origin: original reconstruction from the pinned image listing; the list node and its destructor come from the merged bscore/BSSimpleList_258f80.h
// SPDX-License-Identifier: CC0-1.0
// TESRegionObjectList, TESRegionObjectList::~TESRegionObjectList: CRASHLOGGER_PDB(59818@2026.10.24)
// bOwnsTESRegionObjectMemory, iCount: SYMBOLS(fo4-pdb)
// BSSimpleList, m_item, m_pkNext: from bscore/BSSimpleList_258f80.h, labelled there
// RegionObject259000, RemoveHead, RemoveAll, objects, a_list, a_delete, a_data, removed, object: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_6_o2.cpp:171 resembles TESRegionObjectList::~TESRegionObjectList (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_258f80.h"

// An object placed by a region; only the virtual destructor is used here.
class RegionObject259000
{
public:
    virtual ~RegionObject259000();  // 00
};

// noinline: the pinned image calls the node destructor of this list as a function of its own, at 0x258f80
extern template class BSSimpleList<RegionObject259000*>;

// Takes the first element out: the next node's contents move into the head, or the head becomes empty. The node that
// is left over goes to the callback, or is deleted when there is none, as in BSSimpleList::RemoveAll.
inline void RemoveHead(BSSimpleList<RegionObject259000*>& a_list,
    void (*a_delete)(BSSimpleList<RegionObject259000*>*, void*) = nullptr, void* a_data = nullptr)
{
    BSSimpleList<RegionObject259000*>* removed = a_list.m_pkNext;
    if (removed) {
        a_list.m_pkNext = removed->m_pkNext;
        a_list.m_item = removed->m_item;
        removed->m_pkNext = nullptr;
        if (a_delete) {
            a_delete(removed, a_data);
        } else {
            delete removed;
        }
    } else {
        a_list.m_item = nullptr;
    }
}

class TESRegionObjectList
{
public:
    TESRegionObjectList();
    // Inline here because the compared function contains it.
    virtual ~TESRegionObjectList() { RemoveAll(); }  // 00

    // Empties the list and deletes the objects if the list owns them.
    void RemoveAll()
    {
        while (RegionObject259000* object = objects.m_item) {
            RemoveHead(objects);
            if (bOwnsTESRegionObjectMemory) {
                delete object;
            }
        }
        iCount = 0;
    }

    BSSimpleList<RegionObject259000*> objects;                     // 08
    bool                              bOwnsTESRegionObjectMemory;  // 18
    std::uint32_t                     iCount;                      // 1C
};
static_assert(offsetof(TESRegionObjectList, bOwnsTESRegionObjectMemory) == 0x18, "TESRegionObjectList::bOwnsTESRegionObjectMemory offset");
static_assert(offsetof(TESRegionObjectList, iCount) == 0x1C, "TESRegionObjectList::iCount offset");
static_assert(sizeof(TESRegionObjectList) == 0x20, "TESRegionObjectList size");
