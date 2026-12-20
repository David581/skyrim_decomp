// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5b8110 Function5b8110
// Adapted bodies: none
#include "FreeFunction_5b8110.h"

// guess: returns the object referenced by the entry at offset 16 when the flag bit at bit 6 of the word at offset 8 is set, and the entry itself otherwise.
void* Function5b8110(Owner5b8110* a_self)
{
    std::uint32_t word = a_self->unk08;
    void* result = a_self->unk10;
    if ((static_cast<std::uint8_t>(word >> 6) & 1) != 0) {
        result = *a_self->unk10;
    }
    return result;
}
