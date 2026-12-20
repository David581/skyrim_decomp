// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x124a450 Function124a450
// Adapted bodies: none
#include "FreeFunction_124a450.h"

// guess: resolves an element pointer from either the heap pointer or inline storage depending on the sign of the header word.
Elem124a450* Function124a450(Array124a450* a_self, std::uint32_t a_index)
{
    Elem124a450* base = a_self->unk00 < 0 ? &a_self->unk08.inlineElem : a_self->unk08.ptr;
    return base + a_index;
}
