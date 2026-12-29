// Source exposure: mixed (the pinned image listing and community declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xabd440 BlockTracker_abd440::Remove
// Adapted bodies: CopyWords in the header, from the project's copyWords in bshavok/hkbStateMachine_af82d0.h (CC0-1.0).
#include "FreeFunction_abd440.h"

// Remove the block with this start address and keep the remaining blocks in order.
RemovalResult_abd440 BlockTracker_abd440::Remove(const void* a_start)
{
    const Allocation* block = FindBlock_abce30(this, a_start);
    if (block) {
        RemoveAt(blocks, static_cast<std::int32_t>(block - blocks._data));
        return { true };
    }
    return { false };
}
