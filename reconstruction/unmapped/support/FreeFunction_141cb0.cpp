// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; the merged headers for the element type and the reversal).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x141cb0 Function141cb0
// CI hash: 0x141cb0 ?Function141cb0@@YAPEAUVectorElement11cb40@@PEAU1@00@Z
// Adapted bodies: none.
#include "FreeFunction_141cb0.h"

// Rotate adjacent ranges and return the new position of the original first element.
VectorElement11cb40* Function141cb0(VectorElement11cb40* first, VectorElement11cb40* middle, VectorElement11cb40* last)
{
    if (first == middle) {
        return last;
    }
    if (middle == last) {
        return first;
    }

    Owner142730::Function142730(first, middle);
    Owner142730::Function142730(middle, last);
    Owner142730::Function142730(first, last);
    return first + (last - middle);
}
