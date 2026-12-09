// Near miss: 42.52% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1094960 VectorListsMatch
// Adapted bodies: none
#include "include/1094960/BSStream_1094960.h"

bool VectorListsMatch(const VectorList& first, const VectorList& second)
{
    bool same = first.count == second.count;
    if (same) {
        for (std::int32_t idx = 0; idx < first.count; ++idx) {
            same = same && first.entries[idx].IsNear(second.entries[idx]);
        }
    }
    return same;
}
