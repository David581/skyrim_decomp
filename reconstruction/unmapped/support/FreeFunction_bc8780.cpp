// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbc8780 Functionbc8780
// CI hash: 0xbc8780 ?Functionbc8780@@YAXPEAVEntrybc8780@@@Z
// Adapted bodies: none.
#include "FreeFunction_bc8780.h"

// guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager
void Functionbc8780(Entrybc8780* a_entry)
{
    if (!a_entry) {
        return;
    }
    Managerbc8780* const manager = static_cast<Managerbc8780*>(Global32045f0::unk);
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
