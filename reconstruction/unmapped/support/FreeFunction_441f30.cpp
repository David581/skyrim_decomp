// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x441f30 Function441f30
// CI hash: 0x441f30 ?Function441f30@@YAXPEAURefObj441f30@@@Z
// Adapted bodies: none
#include "FreeFunction_441f30.h"

#include <intrin.h>

// Gives up one reference to the object and deletes it when that was the last one.
void Function441f30(RefObj441f30* a_obj)
{
    // Reference counts are shared between engine threads.
    if (_InterlockedExchangeAdd(&a_obj->refCount14, -1) == 1) {
        delete a_obj;
    }
}
