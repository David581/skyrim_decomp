// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd147c0 GASObject::Functiond147c0
// Adapted bodies: none
#include "GASObject_d147c0.h"

// Asks the virtual query in slot 2 for a code; when the code lies in 6..0x2c the owner
// object that embeds this subobject at offset 0x20 is returned, otherwise null.
GASObjectOwner* GASObject::Functiond147c0()
{
    std::int32_t code = Unk02();
    if (code >= 6 && code <= 0x2c) {
        return static_cast<GASObjectOwner*>(this);
    }
    return nullptr;
}
