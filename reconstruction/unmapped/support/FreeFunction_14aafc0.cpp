// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14aafc0 Function14aafc0
// Adapted bodies: none
#include "FreeFunction_14aafc0.h"

#include <cstring>

// guess: clears the leading pointer pair, stores the given value at offset 0x10, and returns the object.
Target14aafc0* Function14aafc0(Target14aafc0* a_self, std::uint32_t a_value)
{
    std::memset(&a_self->unk00, 0, sizeof(a_self->unk00));
    a_self->unk10 = a_value;
    return a_self;
}
