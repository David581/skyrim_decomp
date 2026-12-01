// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x159b000 BSSaveDataSystemUtility::Function159b000
// Adapted bodies: none
#include "BSSaveDataSystemUtility_159b000.h"

// Takes the object held in a_slot, clears the slot, and releases the object through
// its first virtual slot with flag 1. A null slot value is ignored.
void BSSaveDataSystemUtility::Function159b000(std::uintptr_t, Owned** a_slot)
{
    Owned* obj = *a_slot;
    *a_slot = nullptr;
    if (obj) {
        return obj->Release(1);
    }
}
