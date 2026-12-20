// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xec7af0 Functionec7af0
// Adapted bodies: none
#include "FreeFunction_ec7af0.h"

// guess: clears the output pointer and dispatches to the primary or fallback helper based on flag 0x10.
void* Functionec7af0(DispatchTarget* target, std::uint64_t arg2, const void* source, void** out)
{
    *out = nullptr;
    if (source)
    {
        if (target->flags & 0x10)
        {
            return HelperPrimary(target, arg2, source, out);
        }
        return HelperFallback(target, arg2, source, out);
    }
    return nullptr;
}
