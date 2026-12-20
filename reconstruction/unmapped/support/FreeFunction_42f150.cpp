// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x42f150 Function42f150
// CI hash: 0x42f150 ?Function42f150@@YAXPEAVEntry42f150@@@Z
// Adapted bodies: none.
#include "FreeFunction_42f150.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Function42f150(Entry42f150* a_entry)
{
    if (!a_entry) {
        return;
    }
    Manager42f150* const manager = static_cast<Manager42f150*>(Global31e1178::unk);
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
