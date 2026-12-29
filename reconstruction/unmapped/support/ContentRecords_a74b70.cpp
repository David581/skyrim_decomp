// Source exposure: mixed (the pinned image listing; through the included header, sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and community headers).
// Code origin: the body follows the merged twin 0x93cb20 (bscore/BSTArray_93cb20.h) over the array of bscore/BSTArray_ce0a20.h; the class is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ContentRecords_a74b70::RemoveAt, from BSTArray::Remove at 0x93cb20 (bscore/BSTArray_93cb20.h, MIT)
// 0xa74b70 ContentRecords_a74b70::RemoveAt
// CI hash: 0xa74b70 ?RemoveAt@ContentRecords_a74b70@@QEAAXII@Z
#include "ContentRecords_a74b70.h"

// Destroys a run of records and moves the ones behind it down; a count equal to the size empties the array.
void ContentRecords_a74b70::RemoveAt(std::uint32_t a_index, std::uint32_t a_count)
{
    if (a_count == QSize()) {
        Clear();
    } else {
        DestructItems(a_index, a_count);
        MoveItems(QItems(), a_index, a_index + a_count, QSize() - a_index - a_count, sizeof(FileSortRecord));
        iSize -= a_count;
    }
}
