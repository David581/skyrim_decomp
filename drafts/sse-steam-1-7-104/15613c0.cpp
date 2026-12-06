// Near miss: 67.31% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x15613c0 BSBatchRenderer::ReleasePassNode15613c0
// Adapted bodies: none
#include "include/15613c0/BSBatchRenderer_15613c0.h"

void BSBatchRenderer::ReleasePassNode15613c0(PassNode15613c0* node, PassNodePool15613c0* pool)
{
    AutoMemContext memoryContext(0x20);
    if (!pool) {
        delete node;
        return;
    }
    ScopedPoolLock15613c0 guard(&pool->poolLock);
    node->next = pool->freeHead;
    pool->freeHead = node;
}
