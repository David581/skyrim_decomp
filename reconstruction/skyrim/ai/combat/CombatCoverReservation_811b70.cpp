// Source exposure: mixed (2013 symbol map names; community declarations; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x811b70 CombatCoverReservation::UnreserveCover
// CI hash: 0x811b70 ?UnreserveCover@CombatCoverReservation@@QEAA_NPEAVCombatCoverLocation@@@Z
// Adapted bodies: CombatCoverReservation::UnreserveCover, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_4_o2.cpp:198 (CC0-1.0); the array members follow the merged unmapped/support/FavoriteItemHandler_9a33e0.h of this project
#include "CombatCoverReservation_811b70.h"

// Frees the segment held by the location and joins it with the free segments beside it. True when
// the whole edge is one free segment afterwards.
bool CombatCoverReservation::UnreserveCover(CombatCoverLocation* a_location)
{
    for (std::uint32_t index = 0; index < SegmentArray.size; ++index) {
        if (SegmentArray[index].pCoverLocation == a_location) {
            const bool previousFree = index != 0 && SegmentArray[index - 1].pCoverLocation == nullptr;
            const bool nextFree = index < SegmentArray.size - 1 && SegmentArray[index + 1].pCoverLocation == nullptr;

            const float start = previousFree ? SegmentArray[index - 1].fStart : SegmentArray[index].fStart;
            const float end = nextFree ? SegmentArray[index + 1].fEnd : SegmentArray[index].fEnd;

            CombatCoverSegment& segment = SegmentArray[index];
            segment.fStart = start;
            segment.fEnd = end;
            segment.pCoverLocation = nullptr;

            if (nextFree) {
                SegmentArray.Remove(index + 1, 1);
            }
            if (previousFree) {
                SegmentArray.Remove(index - 1, 1);
            }
            break;
        }
    }
    return SegmentArray.size == 1 && SegmentArray[0].pCoverLocation == nullptr;
}
