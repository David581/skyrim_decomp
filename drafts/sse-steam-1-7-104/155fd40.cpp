// Near miss: 54.38% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; the spin lock release follows the merged cell header TESObjectCELL.h, the map lookup follows the merged unit BSBatchRenderer_155ff40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x155fd40 BSBatchRenderer::GetNextActivePassIndex
// Adapted bodies: BSSpinLock::Unlock is the body of the merged unit header reconstruction/skyrim_shared/world/TESObjectCELL.h.
#include "include/155fd40/BSBatchRenderer_155fd40.h"

// Moves to the next active pass index inside the current range and asks its group for the next slot.
bool BSBatchRenderer::GetNextActivePassIndex(std::uint32_t& key, std::uint32_t& slot, PassIndexNode*& position) noexcept
{
    PassIndexNode* node = position;
    if (!node || node->HoldsNothing()) {
        return false;
    }
    key = node->pass;
    while (key < currentFirstPass) {
        node = node->link;
        if (!node) {
            return false;
        }
        key = node->pass;
    }
    if (key > currentLastPass) {
        return false;
    }
    if (autoClearPasses) {
        activePassIndexList.PopFront();
    } else {
        position = position->link;
    }
    return GetNextPassSlotInGroup(renderPassMap.FindGroup(key), &slot);
}
