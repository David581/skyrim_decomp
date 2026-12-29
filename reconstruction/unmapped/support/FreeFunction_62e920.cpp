// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x62e920 Function62e920
// Adapted bodies: none.
#include "FreeFunction_62e920.h"
#include <new>

// Pushes a_value onto the circular queue when fewer than 8 entries are queued.
bool Function62e920(Queue_62e920* a_queue, const SmartPtr_62e920& a_value)
{
    const bool hasRoom = a_queue->count < 8;
    if (hasRoom) {
        new (&a_queue->entries[a_queue->tail]) SmartPtr_62e920(a_value);
        a_queue->tail = (a_queue->tail + 1) % 8;
        ++a_queue->count;
        return hasRoom;
    }
    return false;
}
