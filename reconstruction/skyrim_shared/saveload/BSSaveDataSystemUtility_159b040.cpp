// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x159b040 BSSaveDataSystemUtility::Function159b040
// Adapted bodies: none
#include "BSSaveDataSystemUtility_159b040.h"

// Clears the object slot and releases the object it held, if any.
void BSSaveDataSystemUtility::Function159b040(BSSaveDataObject** a_slot)
{
    BSSaveDataObject* obj = *a_slot;
    *a_slot = nullptr;
    if (obj) {
        return obj->Release(1);
    }
}
