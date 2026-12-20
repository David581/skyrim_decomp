// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1174eb0 Handle1174eb0::Function1174eb0
// CI hash: 0x1174eb0 ?Function1174eb0@Handle1174eb0@@QEAAXXZ
// Adapted bodies: none.
#include "Handle1174eb0.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Handle1174eb0::Function1174eb0()
{
    Entry1174eb0* const held = entry;
    if (!held) {
        return;
    }
    Manager1174eb0* const manager = static_cast<Manager1174eb0*>(Global333bd10::unk);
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
