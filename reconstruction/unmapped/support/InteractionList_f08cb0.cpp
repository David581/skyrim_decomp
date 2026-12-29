// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xf08cb0 InteractionList_f08cb0::SameIndices
// CI hash: 0xf08cb0 ?SameIndices@InteractionList_f08cb0@@QEBA_NAEBU1@@Z
// Adapted bodies: none
#include "InteractionList_f08cb0.h"

// Check that the two lists refer to the same indices in the same order.
bool InteractionList_f08cb0::SameIndices(const InteractionList_f08cb0& other) const
{
    if (count != other.count)
        return false;
    for (unsigned i = 0; i < count; ++i) {
        if (data[i].index != other.data[i].index)
            return false;
    }
    return true;
}
