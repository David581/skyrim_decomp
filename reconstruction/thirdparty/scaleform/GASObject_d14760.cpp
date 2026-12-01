// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd14760 GASObject::Functiond14760
// Adapted bodies: none
#include "GASObject_d14760.h"

// Returns the host object that embeds this GASObject when GetType() is in 2..5,
// otherwise null.
GASObjectHost* GASObject::Functiond14760()
{
    switch (GetType()) {
    case 2:
    case 3:
    case 4:
    case 5:
        return static_cast<GASObjectHost*>(this);
    default:
        return nullptr;
    }
}
