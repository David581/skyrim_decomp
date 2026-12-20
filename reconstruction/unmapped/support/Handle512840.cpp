// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x512840 Handle512840::Function512840
// CI hash: 0x512840 ?Function512840@Handle512840@@QEAAXXZ
// Adapted bodies: none.
#include "Handle512840.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Handle512840::Function512840()
{
    Entry512840* const held = entry;
    if (!held) {
        return;
    }
    Manager512840* const manager = static_cast<Manager512840*>(Global31fd0e8::unk);
    long current = held->state;
    bool done;
    do {
        const long expected = current;
        if (expected == 0x30000001) {
            current = held->CompareExchangeState(0x40000000, expected);
            if (current == expected) {
                manager->queue.Enqueue(held);
                return;
            }
            done = false;
        } else {
            current = held->CompareExchangeState(expected - 1, expected);
            done = current == expected;
        }
    } while (!done);
}
