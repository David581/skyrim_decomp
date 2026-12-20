// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x514e00 Function514e00
// CI hash: 0x514e00 ?Function514e00@@YAXPEAVEntry514e00@@@Z
// Adapted bodies: none.
#include "FreeFunction_514e00.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Function514e00(Entry514e00* a_entry)
{
    if (!a_entry) {
        return;
    }
    Manager514e00* const manager = static_cast<Manager514e00*>(Global31fd0e8::unk);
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
