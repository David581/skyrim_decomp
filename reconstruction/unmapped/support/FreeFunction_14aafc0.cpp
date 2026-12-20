// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14aafc0 Function14aafc0
// Adapted bodies: none
#include "FreeFunction_14aafc0.h"

#include <cstring>

// guess: clears the first sixteen bytes of the object, stores the given value at offset 0x10 and returns the object.
Target14aafc0* Function14aafc0(Target14aafc0* a_self, std::uint32_t a_value)
{
    memset(a_self, 0, 16);
    a_self->unk10 = a_value;
    return a_self;
}
