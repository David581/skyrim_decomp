// Near miss: 91.56% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd50420 SlotArrayd50420::SetCapacity
// Adapted bodies: none
#include "include/d50420/GFxMovieRoot_d50420.h"

void SlotArrayd50420::SetCapacity(const void* heapOwner, std::size_t wanted)
{
    if (wanted == 0) {
        if (slots) {
            g_scaleformHeap3275ae0->Free(slots);
            slots = nullptr;
        }
        capacity = 0;
    } else {
        const std::size_t rounded = (wanted + 3) & ~static_cast<std::size_t>(3);
        const std::size_t bytes = rounded * sizeof(void*);
        if (slots) {
            slots = static_cast<void**>(g_scaleformHeap3275ae0->Realloc(slots, bytes));
        } else {
            AllocTag info = { kSlotTag };
            slots = static_cast<void**>(g_scaleformHeap3275ae0->AllocNear(heapOwner, bytes, &info));
        }
        capacity = rounded;
    }
}
