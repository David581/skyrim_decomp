// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xee54b0 Functionee54b0
// Adapted bodies: none
#include "FreeFunction_ee54b0.h"

// guess: returns the indexed entry, reading from the heap array when the count is non-negative and from the inline storage that starts at the array slot when it is negative.
std::uint64_t Functionee54b0(Owneree54b0* a_self, std::uint32_t a_index)
{
    const std::uint64_t* entries = reinterpret_cast<const std::uint64_t*>(&a_self->unkD8);
    if (a_self->unkD0 >= 0) {
        entries = a_self->unkD8;
    }
    return entries[a_index];
}
