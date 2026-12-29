// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd32d0 Functioncd32d0
// Adapted bodies: none.
#include "FreeFunction_cd32d0.h"

// Find the sounds waiting for a request, attach or stop them and drop the waiting entry.
void Functioncd32d0(Request_cd32d0* request, bool attach)
{
    // wanted, upper, lower, entry, found, sound, index, tail, moved: GUESS(low)
    std::uint32_t wanted = request->id;
    std::uint32_t upper = request->high;
    std::uint32_t lower = request->low;
    bool found = false;
    EntryIterator_cd32d0 entry = pending_cd32d0.Begin_cd32d0();
    while (!found && entry != pending_cd32d0.End_cd32d0()) {
        if (((static_cast<std::uint64_t>(upper) << 32) | lower) == entry.item->key || (wanted && entry.item->id == wanted)) {
            found = true;
        } else {
            ++entry.item;
        }
    }
    if (found) {
        for (Sound_cd32d0** sound = entry.item->sounds.Begin_cd32d0(); sound != entry.item->sounds.End_cd32d0(); ++sound) {
            request->Deliver_cd32d0(*sound, attach);
        }
        std::uint32_t index = static_cast<std::uint32_t>(entry.item - pending_cd32d0.data);
        std::uint32_t tail = pending_cd32d0.count.size - index - 1;
        std::uint32_t moved = tail < 1 ? tail : 1;
        pending_cd32d0.data[index].~Entry_cd32d0();
        pending_cd32d0.count.MoveItems_cd32d0(pending_cd32d0.data, index, pending_cd32d0.count.size - moved, moved, sizeof(Entry_cd32d0));
        --pending_cd32d0.count.size;
    }
}
