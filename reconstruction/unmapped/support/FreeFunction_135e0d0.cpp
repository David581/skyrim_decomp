// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x135e0d0 Function135e0d0
// CI hash: 0x135e0d0 ?Function135e0d0@@YAXPEAVObject135e0d0@@@Z
// Adapted bodies: none.
#include "FreeFunction_135e0d0.h"

void Function135e0d0(Object135e0d0* a_object)
{
    if (a_object) {
        Function135e680(&a_object->unk28);
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_object);
        }
    }
}
