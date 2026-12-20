// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x246e80 Obj246e80::Push
// CI hash: 0x246e80 ?Push@Obj246e80@@SAXPEAUQueue246e80@@PEAVNode246e80@@I@Z
// Adapted bodies: none.
#include "Obj246e80.h"

// guess: appends a_node to the queue a_which selects, under that queue's spin lock
void Obj246e80::Push(Queue246e80* a_queues, Node246e80* a_node, std::uint32_t a_which)
{
    Queue246e80* const queue = &a_queues[a_which & 1];
    if (!a_node) {
        return;
    }
    // take the spin lock: an atomic swap of 0 for 1, yielding while another thread holds it
    while (_InterlockedCompareExchange(&queue->lock, 1, 0) != 0) {
        ::Sleep(0);
    }
    // full barrier after taking the lock
    _mm_mfence();
    *queue->tail = a_node;
    queue->tail = &a_node->next;
    queue->lock = 0;
    // full barrier after releasing the lock
    _mm_mfence();
}
