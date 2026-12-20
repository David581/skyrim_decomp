// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x2f8110 NiRefObject::~NiRefObject
// Adapted bodies: none
#include "NiRefObject_2f8110.h"

#include <intrin.h>

// Masks unk08 to 10 bits, resets vtable, and decrements the global counter.
NiRefObject::~NiRefObject()
{
    unk08 &= 0x3FFu;
    // Target performs a locked decrement of the global counter.
    _InterlockedDecrement(&g_count);
}
