// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x159b080 BSSaveDataSystemUtility::Function159b080
// Adapted bodies: none
#include "BSSaveDataSystemUtility_159b080.h"

// Takes the object out of a slot, clears the slot, and releases the object through its
// first virtual function with flag 1. A null slot value is ignored. Not static: the
// first argument (this) is unused, but the slot is the second argument.
void BSSaveDataSystemUtility::Function159b080(BSSaveDataObject** a_slot)
{
    BSSaveDataObject* obj = *a_slot;
    *a_slot = nullptr;
    if (!obj) {
        return;
    }
    return obj->Delete(1);
}
