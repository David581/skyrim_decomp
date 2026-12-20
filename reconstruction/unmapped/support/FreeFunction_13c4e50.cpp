// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c4e50 Function13c4e50
// CI hash: 0x13c4e50 ?Function13c4e50@@YAXPEAVObject13c4e50@@@Z
// Adapted bodies: none.
#include "FreeFunction_13c4e50.h"

void Function13c4e50(Object13c4e50* a_object)
{
    if (a_object) {
        Function13c51d0(&a_object->unk10);
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_object);
        }
    }
}
