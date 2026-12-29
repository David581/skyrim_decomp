// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; through the included headers, community declarations, Fallout 4 PDB names and sibling sources).
// Code origin: adapted from the cited sibling and checked against the pinned image listing; the list functions are those of the merged bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_2_o2.cpp:327
// 0x255320 TESRegionList::RemoveRL
// Adapted bodies: TESRegionList::RemoveRL, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// region, formID: GUESS(low); pRegion and uiFormID in the cited sibling
#include "TESRegionList_255320.h"

// Takes a region out of the list. When the list does not hold this very object, the region with the same form id is taken
// instead. A list that owns its regions keeps one that comes from a master file and only marks it as deleted.
bool TESRegionList::RemoveRL(TESRegion* a_region)
{
    if (!a_region) {
        return false;
    }

    TESRegion* region = a_region;
    if (!IsInList(a_region)) {
        const FormID formID = a_region->formID;
        region = Find(formID);
    }

    if (region) {
        // The merged TESFile_1cd5d0.h calls the test IsRecordFileLoaded; it reads the flag that marks a master file.
        if (ownsRegionMemory && region->GetFile(0) && region->GetFile(0)->IsRecordFileLoaded()) {
            region->SetDelete(true);
            return true;
        }
        Remove(region);
        return true;
    }
    return false;
}
