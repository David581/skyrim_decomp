// Source exposure: mixed (the pinned image listing; Fallout 3 and Fallout 4 sibling bodies seen only as scan results through the included headers; CrashLogger PDB names, none taken).
// Code origin: adapted from the merged unmapped/support/FreeFunction_1189a80, with the larger texture class; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1189b30 Function1189b30
// CI hash: 0x1189b30 ?Function1189b30@@YAPEAVPlanarTexture1189b30@@PEAVTextureDevice1187a20@@@Z
// Adapted bodies: Function1189b30 follows Function1189a80 of unmapped/support/FreeFunction_1189a80 (CC0-1.0).
#include "FreeFunction_1189b30.h"

// Makes an empty texture of several planes that belongs to a_device. Null when there is no memory.
PlanarTexture1189b30* Function1189b30(TextureDevice1187a20* a_device)
{
    a_device->ReleasePending();
    SectionGuard1187a20 guard(a_device->lock);
    return new (Memory::pGlobalHeap) PlanarTexture1189b30(a_device);
}
