// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1350c40 Function1350c40
// Adapted bodies: none
#include "FreeFunction_1350c40.h"

// guess: returns the address of the entry nine times the record's count field (at offset 0x18) past the start of its entry range, using the out-of-line buffer when the two range pointers differ and inline storage otherwise.
Entry1350c40* Function1350c40(const Owner1350c40* a_self)
{
    if (a_self->unk00 != a_self->unk08) {
        return a_self->unk00 + 9 * a_self->unk18;
    }
    return reinterpret_cast<Entry1350c40*>(reinterpret_cast<std::uintptr_t>(a_self) + 0x20) + 9 * a_self->unk18;
}
