// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd14730 GASObject::Functiond14730
// Adapted bodies: none
#include "GASObject_d14730.h"

// Asks the object for a status code. Codes 2 to 5 give the enclosing object that
// starts 0x98 bytes before this one; any other code gives null.
GASObject* GASObject::Functiond14730()
{
    switch (unk10()) {
        case 2:
        case 3:
        case 4:
        case 5:
            return reinterpret_cast<GASObject*>(reinterpret_cast<std::uint8_t*>(this) - 0x98);
        default:
            return nullptr;
    }
}
