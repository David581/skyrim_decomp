// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x244f30 Handle244f30::Function244f30
// CI hash: 0x244f30 ?Function244f30@Handle244f30@@QEAAXXZ
// Adapted bodies: none.
#include "Handle244f30.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Handle244f30::Function244f30()
{
    Entry244f30* const held = entry;
    if (!held) {
        return;
    }
    Manager244f30* const manager = static_cast<Manager244f30*>(Global31a4300::unk);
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
