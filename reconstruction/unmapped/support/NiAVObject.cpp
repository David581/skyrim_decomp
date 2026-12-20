// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xee0f30 NiAVObject::Cull_140C57140
// Adapted bodies: none
#include "NiAVObject.h"

// Forwards the object to the culler when bit 0 of flags is clear.
void NiAVObject::Cull_140C57140(NiAVObjectCuller* culler, void* context)
{
    if ((flags & 1u) == 0) {
        culler->Slot22(this, context);
    }
}
