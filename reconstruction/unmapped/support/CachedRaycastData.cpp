// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x54b1e0 CachedRaycastData::castRay_1404E8A00
// Adapted bodies: none
#include "CachedRaycastData.h"

// Forwards a raycast request to virtual slot 2 and returns its result.
RaycastResult CachedRaycastData::castRay_1404E8A00(void* a, void* b, void*, void* c, void* d)
{
    return Slot02(a, b, c, d);
}
