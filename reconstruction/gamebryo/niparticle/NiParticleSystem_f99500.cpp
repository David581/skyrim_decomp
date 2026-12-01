// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf99500 NiParticleSystem::Functionf99500
// Adapted bodies: none
#include "NiParticleSystem_f99500.h"

// Dispatches to virtual slot 57 of this object's vtable and returns its result.
void NiParticleSystem::Functionf99500()
{
    using VirtualFn = void (*)(NiParticleSystem*);
    VirtualFn* vtable = *reinterpret_cast<VirtualFn**>(this);
    return vtable[57](this);
}
