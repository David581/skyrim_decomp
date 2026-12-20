// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbeb180 Handlebeb180::Functionbeb180
// CI hash: 0xbeb180 ?Functionbeb180@Handlebeb180@@QEAAXXZ
// Adapted bodies: none.
#include "Handlebeb180.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Handlebeb180::Functionbeb180()
{
    Entrybeb180* const held = entry;
    if (!held) {
        return;
    }
    Managerbeb180* const manager = static_cast<Managerbeb180*>(Global32045f0::unk);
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
