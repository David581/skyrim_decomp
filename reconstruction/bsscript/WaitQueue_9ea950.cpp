// Source exposure: mixed (the pinned image listing; community declarations; names from the 2013 linker map; sibling symbol-file names; similar sibling bodies named below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_5_f4_mbstarrayheap-bstarray.cpp:179 resembles ConstIterator::operator++ (CC0-1.0); nothing was adapted from it
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9ea950 WaitQueue::WriteSave
// CI hash: 0x9ea950 ?WriteSave@WaitQueue@@QEBA?AW4VisitResult@@AEAUWaitSave@@@Z
// result, end, it: GUESS(low)
#include "WaitQueue_9ea950.h"

// Passes each queued wait call to the save functor until it asks to stop; returns the last result.
VisitResult WaitQueue::WriteSave(WaitSave& a_save) const
{
    VisitResult result = VisitResult::Continue;
    if (size != 0) {
        const ConstIterator end = End();
        for (ConstIterator it = Begin(); it != end; ++it) {
            result = a_save(*it);
            if (result == VisitResult::Stop) {
                break;
            }
        }
    }
    return result;
}
