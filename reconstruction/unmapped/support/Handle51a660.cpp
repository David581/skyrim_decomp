// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x51a660 Handle51a660::Function51a660
// CI hash: 0x51a660 ?Function51a660@Handle51a660@@QEAAXXZ
// Adapted bodies: none.
#include "Handle51a660.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Handle51a660::Function51a660()
{
    Entry51a660* const held = entry;
    if (!held) {
        return;
    }
    Manager51a660* const manager = static_cast<Manager51a660*>(Global31f4e38::unk);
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
