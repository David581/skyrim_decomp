// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6d4620 Actor::Function6d4620
// Adapted bodies: none
#include "Actor_6d4620.h"

// True when the lookup helper finds an entry for this actor's inventory slot.
bool Actor::Function6d4620()
{
    // The bytes test the slot address for null before the call, so the test stays.
    if (&inventorySlot && Function164140(&inventorySlot)) {
        return true;
    }
    return false;
}
