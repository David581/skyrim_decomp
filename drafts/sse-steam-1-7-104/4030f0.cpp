// Near miss: 63.38% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x4030f0 LoadedAreaBound::ScrapHashTable4030f0::Clear
// Adapted bodies: none
#include "include/4030f0/LoadedAreaBound_4030f0.h"

void LoadedAreaBound::ScrapHashTable4030f0::Clear() noexcept
{
    if (slots) {
        Slot* slot = slots;
        std::uint32_t remaining = slotCount;
        while (remaining) {
            --remaining;
            if (slot->chain) {
                ReleaseSlot403560(slot, &slot->value);
                slot->chain = nullptr;
            }
            ++slot;
        }
        heap->Deallocate(slots);
        slotCount = 0;
        freeCount = 0;
        slots = nullptr;
        usedCount = 0;
    } else {
        slotCount = 0;
        freeCount = 0;
        usedCount = 0;
    }
}
