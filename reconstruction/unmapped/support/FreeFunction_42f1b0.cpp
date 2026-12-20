// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x42f1b0 Function42f1b0
// CI hash: 0x42f1b0 ?Function42f1b0@@YAXPEAVEntry42f1b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_42f1b0.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Function42f1b0(Entry42f1b0* a_entry)
{
    if (!a_entry) {
        return;
    }
    Manager42f1b0* const manager = static_cast<Manager42f1b0*>(Global31e1180::unk);
    long current = a_entry->state;
    bool done;
    do {
        const long expected = current;
        if (expected == 0x30000001) {
            current = a_entry->CompareExchangeState(0x40000000, expected);
            if (current == expected) {
                manager->queue.Enqueue(a_entry);
                return;
            }
            done = false;
        } else {
            current = a_entry->CompareExchangeState(expected - 1, expected);
            done = current == expected;
        }
    } while (!done);
}
