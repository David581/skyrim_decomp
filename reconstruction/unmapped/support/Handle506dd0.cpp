// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x506dd0 Handle506dd0::Function506dd0
// CI hash: 0x506dd0 ?Function506dd0@Handle506dd0@@QEAAXXZ
// Adapted bodies: none.
#include "Handle506dd0.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Handle506dd0::Function506dd0()
{
    Entry506dd0* const held = entry;
    if (!held) {
        return;
    }
    Manager506dd0* const manager = static_cast<Manager506dd0*>(Global31eeb80::unk);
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
