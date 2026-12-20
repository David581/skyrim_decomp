// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x42a5f0 Handle42a5f0::Function42a5f0
// CI hash: 0x42a5f0 ?Function42a5f0@Handle42a5f0@@QEAAXXZ
// Adapted bodies: none.
#include "Handle42a5f0.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Handle42a5f0::Function42a5f0()
{
    Entry42a5f0* const held = entry;
    if (!held) {
        return;
    }
    Manager42a5f0* const manager = static_cast<Manager42a5f0*>(Global31e1180::unk);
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
