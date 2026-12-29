// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: adapted from the merged ExtraDataList::RemoveDroppedItem (reconstruction/skyrim_shared/extradata/ExtraDataList_165940.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraDataList_165fe0::RemoveAttachRefChild, from ExtraDataList::RemoveDroppedItem in reconstruction/skyrim_shared/extradata/ExtraDataList_165940.cpp (this project, MIT); another record type, and a test of the handle itself
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp:10931 (RemoveDroppedItem of the earlier game; cited by the merged ExtraDataList_165940.cpp, whose body this one follows; not opened for this unit; CC0-1.0)
// ExtraDataList_165fe0: GUESS(low) STANDIN; a view of the merged ExtraDataList, whose header does not declare this function
// RemoveAttachRefChild: SYMBOLS(fo4-pdb); a candidate name, the counterpart of ExtraDataList::AddAttachRefChild at 0x165e50
// a_child, context, guard, record: GUESS(low)
// ExtraDataList, ExtraAttachRefChildren, ObjectRefHandle, AutoMemContext, BSWriteLockGuard, kExtraDataMemoryContext: from skyrim_shared/extradata/ExtraDataList_165940.h and the headers it includes, labelled there
#pragma once

#include "ExtraDataList_165940.h"

// The extra data list with the function that takes an attached reference out again.
class ExtraDataList_165fe0 : public ExtraDataList
{
public:
    void RemoveAttachRefChild(const ObjectRefHandle& a_child);  // compared: 0x165fe0
};
