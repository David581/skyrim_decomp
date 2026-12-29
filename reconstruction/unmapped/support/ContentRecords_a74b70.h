// Source exposure: mixed (the pinned image listing; through the included header, sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and community headers).
// Code origin: the body follows the merged twin 0x93cb20 (bscore/BSTArray_93cb20.h) over the array of bscore/BSTArray_ce0a20.h; the class is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ContentRecords_a74b70::RemoveAt, from BSTArray::Remove at 0x93cb20 (bscore/BSTArray_93cb20.h, MIT)
// ContentRecords_a74b70: GUESS(low) STANDIN; it stands for the array instantiation itself, because the merged template of bscore/BSTArray_ce0a20.h has no removal of several elements
// RemoveAt, a_index, a_count: GUESS(low); named as in the merged callers GroupList::RemoveName and GroupList_a6d020::RemoveKey
// ContentRecordsa6f1c0, FileSortRecord: from unmapped/support/FileSortRecord_a6f1c0.h, labelled there
#pragma once

#include <cstdint>

#include "FileSortRecord_a6f1c0.h"

// The records of the content store. The merged callers at 0xa6cf60, 0xa6d020 and 0xa6d360 have views of their own of this array; its element
// is the merged FileSortRecord, whose size and four parts with destructors are those that this function destroys.
class ContentRecords_a74b70 : public ContentRecordsa6f1c0
{
public:
    // Takes a_count records out, starting at a_index.
    void RemoveAt(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0xa74b70
};
static_assert(sizeof(ContentRecords_a74b70) == 0x18, "ContentRecords_a74b70 size");
