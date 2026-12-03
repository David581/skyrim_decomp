// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x4e6330 Function_4e6330::Function4e6330
// CI hash: 0x4e6330 ?Function4e6330@Function_4e6330@@QEAAPEAUNode_4e6330@@XZ
// Adapted bodies: none
#include "Function_4e6330.h"

// Takes the first node from twenty list heads, then retries an acquire call and sleeps on a fixed interval (guess).
Node_4e6330* Function_4e6330::Function4e6330()
{
    Node_4e6330* popped = nullptr;
    for (std::uint32_t i = 0; i < 0x14; ++i) {
        Node_4e6330** slot = &buckets[i];
        if (*slot != nullptr) {
            popped = *slot;
            if (popped->next != nullptr) {
                popped->next->prev = slot;
                *slot = (*slot)->next;
            } else {
                *slot = nullptr;
            }
            popped->prev = nullptr;
            popped->next = nullptr;
            break;
        }
    }

    node120 = popped;
    std::uint32_t spins = 0;
    node118 = popped;

    bool done;
    do {
        done = TryAcquire();
        if (flag148) {
            ++spins;
            if (spins == 0x32) {
                spins = 0;
                ::Sleep(1);
            }
        }
    } while (!done);

    return node120;
}
