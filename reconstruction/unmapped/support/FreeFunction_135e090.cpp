// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x135e090 Function135e090
// CI hash: 0x135e090 ?Function135e090@@YAXPEAVObject135e090@@@Z
// Adapted bodies: none.
#include "FreeFunction_135e090.h"

void Function135e090(Object135e090* a_object)
{
    if (a_object) {
        Function135e680(&a_object->unk28);
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_object);
        }
    }
}
