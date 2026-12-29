// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; through the included headers, community declarations, Fallout 4 PDB names and sibling sources).
// Code origin: adapted from the cited sibling and checked against the pinned image listing; the list functions are those of the merged bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_2_o2.cpp:327
// Adapted bodies: TESRegionList::Find, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// TESRegionList, TESRegion, ownsRegionMemory: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// RemoveRL, Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList, RemoveAll, m_item, m_pkNext, a_delete, a_data: from bscore/BSSimpleList.h, labelled there
// TESForm, FormID, formID: from skyrim_shared/forms/TESForm_3f2180.h, labelled there
// a_formID, a_region, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "skyrim_shared/forms/TESFile_1cd5d0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

// Partial view: an area of the world map with its own weather, sounds and objects. Its members are in
// skyrim_shared/world/TESRegion_24fc50.h, which declares the list class in another way and cannot be included here.
class TESRegion : public TESForm
{
};

// The out-of-line clean-up of the list. Merged as SimpleList255ed0::RemoveAll, on a list of plain pointers.
template <>
void BSSimpleList<TESRegion*>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);  // external: 0x255ed0

// A list of regions that may own them. skyrim_shared/world/TESRegionList_2550a0.h declares the constructor, on a list type
// of its own without functions.
class TESRegionList : public BSSimpleList<TESRegion*>
{
public:
    virtual ~TESRegionList();  // 00

    // The first region with a form id, or null.
    TESRegion* Find(FormID a_formID)
    {
        for (BSSimpleList<TESRegion*>* entry = this; entry; entry = entry->m_pkNext) {
            if (entry->m_item && entry->m_item->formID == a_formID) {
                return entry->m_item;
            }
        }
        return nullptr;
    }

    // Takes a region out of the list; false when the list does not have it.
    bool RemoveRL(TESRegion* a_region);  // compared: 0x255320

    bool ownsRegionMemory;  // 18
};
static_assert(offsetof(TESRegionList, ownsRegionMemory) == 0x18, "TESRegionList::ownsRegionMemory offset");
static_assert(sizeof(TESRegionList) == 0x20, "TESRegionList size");
