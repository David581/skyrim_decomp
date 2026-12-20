// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1367000 Function1367000
// CI hash: 0x1367000 ?Function1367000@@YAXPEAVObject1367000@@@Z
// Adapted bodies: none.
#include "FreeFunction_1367000.h"

void Function1367000(Object1367000* a_object)
{
    if (a_object) {
        Function1367560(&a_object->unk28);
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_object);
        }
    }
}
