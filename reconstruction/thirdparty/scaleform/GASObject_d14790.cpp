// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd14790 GASObject::Functiond14790
// Adapted bodies: none
#include "GASObject_d14790.h"

// Asks this object for a code through its third virtual query. When the code
// is in the range 6 to 44, returns the enclosing object that starts
// 0x20 bytes before this one; otherwise returns null.
void* GASObject::Functiond14790()
{
    std::int32_t code = Slot02();
    if (code >= 6 && code <= 44) {
        return reinterpret_cast<char*>(this) - 0x20;
    }
    return nullptr;
}
