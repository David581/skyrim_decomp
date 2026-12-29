// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x419f10 (unmapped/support/FreeFunction_419f10.cpp), whose queue it uses
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a0db0 PushString_9a0db0
// CI hash: 0x9a0db0 ?PushString_9a0db0@@YAIPEAUQueue419f10@@PEBD@Z
// Adapted bodies: the compared body up to the item, from its twin 0x419f10 (unmapped/support/FreeFunction_419f10.cpp)
#include "FreeFunction_9a0db0.h"

#include <new>

// Adds the text at the back of the queue, with a new block when the last one is full; returns its position, counted from the front.
std::uint32_t PushString_9a0db0(Queue419f10* a_queue, const char* a_text)
{
    if (!a_queue->tail || a_queue->writePos == &a_queue->tail->items[32]) {
        Block419f10* block = a_queue->freeBlocks;
        if (block) {
            a_queue->freeBlocks = block->next;
        } else {
            block = static_cast<Block419f10*>(a_queue->Allocate_ce3f70(sizeof(Block419f10)));
        }
        a_queue->blocks.Append(block);
        a_queue->tail = block;
        a_queue->writePos = block->items;
        if (!a_queue->readPos) {
            a_queue->readPos = block->items;
        }
    }

    Item419f10* const item = a_queue->writePos;
    ++a_queue->size;
    a_queue->writePos = item + 1;
    new (item) BSFixedString(a_text);
    return a_queue->size - 1;
}
