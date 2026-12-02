// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd07ef0 ResourceSlot::IsResolved
// Adapted bodies: none
#include "GFxResourceWeakLib_d07ef0.h"

// Checks whether the resource slot has been resolved while holding the owning
// weak library's lock. Owned by ResourceSlot rather than GFxResourceWeakLib
// because this dereferences the weak library pointer at +0x10 and matches
// Scaleform::GFx::ResourceLib::ResourceSlot::IsResolved.
bool ResourceSlot::IsResolved() const
{
    ResourceLock::Scope guard(&lib->resourceLock);
    return state != 0;
}
