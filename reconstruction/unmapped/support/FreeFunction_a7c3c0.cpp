// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing); the element type is a stand-in over the compiler's standard string.
// Code origin: original reconstruction from the pinned image listing; the entries have the type of std/NamedValue_a78f30.h, whose range destruction is the callee.
// 0xa7c3c0 Functiona7c3c0
// CI hash: 0xa7c3c0 ?Functiona7c3c0@@YAXPEAURangea7c3c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_a7c3c0.h"

#include <memory>

// Destroy the live entries and release the entire range.
void Functiona7c3c0(Rangea7c3c0* range)
{
    if (range->first) {
        DestroyRangea7c3c0(range->first, range->last, range);
        std::allocator<NamedValue_a78f30>().deallocate(range->first, range->limit - range->first);
        range->first = nullptr;
        range->last = nullptr;
        range->limit = nullptr;
    }
}
