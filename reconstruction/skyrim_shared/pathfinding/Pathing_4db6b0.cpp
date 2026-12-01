// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4db6b0 Pathing::Function4db6b0
// Adapted bodies: none
#include "Pathing_4db6b0.h"

// Reads the node pointer stored in a_slot. A null node returns null; otherwise the
// call is forwarded to Function4e0340 with the same node and slot.
void* Pathing::Function4db6b0(void* a_unused, void** a_slot)
{
    void* node = *a_slot;
    if (node != nullptr) {
        return Function4e0340(node, a_slot);
    }
    return nullptr;
}
