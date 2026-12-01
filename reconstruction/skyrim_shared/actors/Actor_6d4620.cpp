// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6d4620 Actor::Function6d4620
// Adapted bodies: none
#include "Actor_6d4620.h"

// Looks up the slot at offset 0x70 of this object. Returns true only when the slot
// address is non-null and the lookup helper finds an entry for it.
bool Actor::Function6d4620()
{
    void* slot = reinterpret_cast<char*>(this) + 0x70;
    if (slot != nullptr) {
        if (Function164140(slot) != nullptr) {
            return true;
        }
    }
    return false;
}
