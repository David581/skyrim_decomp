// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: none.
// 0xfee8a0 BSCullingProcess::ClearRoomSharedMap
#include "BSCullingProcess_fee8a0.h"

// Clears all occupied slots in the room-shared scatter table and resets its free counters.
void BSCullingProcess::ClearRoomSharedMap()
{
    RoomSharedEntry* entry = roomSharedMap.entries;
    if (entry) {
        std::uint32_t remaining = roomSharedMap.size;
        while (remaining != 0) {
            --remaining;
            if (entry->next != nullptr) {
                DestroyRoomSharedEntry(entry, &entry->value);
                entry->next = nullptr;
            }
            ++entry;
        }
    } else {
        roomSharedMap.size = 0;
    }
    roomSharedMap.freeCount = roomSharedMap.size;
    roomSharedMap.lastFree = roomSharedMap.size;
}
