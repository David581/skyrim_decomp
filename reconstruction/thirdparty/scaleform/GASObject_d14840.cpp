// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd14840 GASObject::Functiond14840
// Adapted bodies: none
#include "GASObject_d14840.h"

// Asks this object for a status code through its third virtual slot. When the code
// is 2, returns the enclosing record that starts 0x98 bytes before this subobject;
// otherwise returns null.
std::uint8_t* GASObject::Functiond14840()
{
    if (VirtualSlot10() == 2) {
        return reinterpret_cast<std::uint8_t*>(this) - 0x98;
    }
    return nullptr;
}
