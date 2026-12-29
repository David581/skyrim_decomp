// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: adapted from the merged ExtraDataList::RemoveDroppedItem (reconstruction/skyrim_shared/extradata/ExtraDataList_165940.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x165fe0 ExtraDataList_165fe0::RemoveAttachRefChild
// CI hash: 0x165fe0 ?RemoveAttachRefChild@ExtraDataList_165fe0@@QEAAXAEBVObjectRefHandle@@@Z
// Adapted bodies: ExtraDataList_165fe0::RemoveAttachRefChild, from ExtraDataList::RemoveDroppedItem in reconstruction/skyrim_shared/extradata/ExtraDataList_165940.cpp (this project, MIT); another record type, and a test of the handle itself
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp:10931 (RemoveDroppedItem of the earlier game; cited by the merged ExtraDataList_165940.cpp, whose body this one follows; not opened for this unit; CC0-1.0)
// Names as labelled in the header.
#include "ExtraDataList_165fe0.h"

// Takes an attached reference out of the list; an empty list goes with its record. An empty handle changes nothing.
void ExtraDataList_165fe0::RemoveAttachRefChild(const ObjectRefHandle& a_child)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_child) {
        ExtraAttachRefChildren* record = Find<ExtraAttachRefChildren>();
        if (record) {
            record->children.Remove(a_child, nullptr, nullptr);
            if (record->children.IsEmpty()) {
                Remove(record, true);
            }
        }
    }
}
