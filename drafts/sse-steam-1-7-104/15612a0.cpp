// Near miss: 73.91% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; the spin lock release follows the merged cell header TESObjectCELL.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15612a0 BSBatchRenderer::Function15612a0
// Adapted bodies: BSSpinLock::Unlock is the body of the merged unit header reconstruction/skyrim_shared/world/TESObjectCELL.h.
#include "include/15612a0/BSBatchRenderer_15612a0.h"

// Hands out a node holding the value: a spare node from the pool when there is one, else a new node.
PooledNode* BSBatchRenderer::Function15612a0(std::uint32_t value, NodePool* pool)
{
    AutoMemContext context(kPoolMemoryContext);
    ScopedSpinLock guard(&pool->poolLock);
    PooledNode* node;
    if (pool && pool->freeHead) {
        node = pool->freeHead;
        if (value) {
            node->item = value;
        }
        pool->freeHead = pool->freeHead->link;
        node->link = nullptr;
    } else {
        node = new PooledNode(value);
    }
    return node;
}
