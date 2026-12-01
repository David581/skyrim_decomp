// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x5d88e0 ReferenceEffect::Function5d88e0
// Adapted bodies: none
#include "ReferenceEffect_5d88e0.h"

// Reports true when no target is attached; otherwise forwards the query to the target.
bool ReferenceEffect::Function5d88e0()
{
    if (unk30) {
        return unk30->VFunc0E();
    }
    return true;
}
