// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa6080 Functionaa6080
// Adapted bodies: none
#include "FreeFunction_aa6080.h"

// Reads one signed byte through the interface virtual slot and returns minus one on failure.
int Functionaa6080(Interface* a_object)
{
    char value;
    int count = a_object->Vfunc4(&value, 1);
    if (count != 0) {
        return value;
    }
    return -1;
}
