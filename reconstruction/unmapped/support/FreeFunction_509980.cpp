// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x509980 Function509980
// CI hash: 0x509980 ?Function509980@@YAXPEAVEntry509980@@@Z
// Adapted bodies: none.
#include "FreeFunction_509980.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Function509980(Entry509980* a_entry)
{
    if (!a_entry) {
        return;
    }
    Manager509980* const manager = static_cast<Manager509980*>(Global31eeb80::unk);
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
