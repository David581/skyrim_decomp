// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1350ca0 Function1350ca0
// Adapted bodies: none
#include "FreeFunction_1350ca0.h"

// guess: returns the address of the entry five times the record's count field (at offset 0x18) past the start of its entry range, using the out-of-line buffer when the two range pointers differ and inline storage otherwise.
Entry1350ca0* Function1350ca0(const Owner1350ca0* a_self)
{
    if (a_self->unk00 != a_self->unk08) {
        return a_self->unk00 + 5 * a_self->unk18;
    }
    return reinterpret_cast<Entry1350ca0*>(reinterpret_cast<std::uintptr_t>(a_self) + 0x20) + 5 * a_self->unk18;
}
