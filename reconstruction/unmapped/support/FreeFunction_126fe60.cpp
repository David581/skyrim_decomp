// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126fe60 Function126fe60
// Adapted bodies: none.
#include "FreeFunction_126fe60.h"

#include <new>

// Destroys a Record_126fe60 in place and optionally releases its 0x800-byte allocation.
Record_126fe60* Function126fe60(Record_126fe60* a_self, std::uint32_t a_flags) noexcept
{
    a_self->~Record_126fe60();
    if ((a_flags & 1u) != 0u) {
        ::operator delete(a_self, sizeof(Record_126fe60));
    }
    return a_self;
}
