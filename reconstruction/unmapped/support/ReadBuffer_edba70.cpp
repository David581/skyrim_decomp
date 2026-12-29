// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xedba70 ReadBuffer_edba70::Free
// CI hash: 0xedba70 ?Free@ReadBuffer_edba70@@SAXPEAX@Z
// Adapted bodies: none
#include "ReadBuffer_edba70.h"

// Gives a block back. Free blocks at the front of the ring leave it, and an empty ring gives up its lock.
void ReadBuffer_edba70::Free(void* a_data)
{
    ReadBuffer_edba70* const buffer = g_readBuffer_edba70;
    if (buffer->begin) {
        static_cast<Block*>(a_data)[-1].flags |= Block::kFree;

        Block* block = buffer->head;
        bool   done = false;
        while (!done) {
            if (!block) {
                buffer->tail = buffer->begin;
                done = true;
            } else if (block->flags & Block::kFree) {
                buffer->tail = block;
                block = block->next;
            } else {
                done = true;
            }
        }
        buffer->head = block;
    }

    if (buffer->tail == buffer->begin) {
        buffer->lock.Unlock();
    }
}
