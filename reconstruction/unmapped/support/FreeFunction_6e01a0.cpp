// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x6e01a0 Function6e01a0
// Adapted bodies: none
#include "FreeFunction_6e01a0.h"

// guess: clears a fresh record, then seeds its counter field with the full mask and its scalar field with negative one.
Target6e01a0* Function6e01a0(Target6e01a0* a_self)
{
    std::uint32_t* const slot = &a_self->unk1C;
    a_self->unk00 = 0;
    a_self->unk08 = 0;
    a_self->unk10 = 0;
    a_self->unk18 = 0;
    a_self->unk24 = 0;
    a_self->unk28 = 0;
    *slot = 0xFFFFFFFFu;
    a_self->unk20 = -1.0f;
    return a_self;
}
