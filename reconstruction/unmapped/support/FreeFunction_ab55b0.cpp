// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xab55b0 Functionab55b0
// Adapted bodies: none
#include "FreeFunction_ab55b0.h"

// guess: requests storage for one additional 24-byte element through slot 2 of the global dispatch context.
void* Functionab55b0(const Bufferab55b0* a_self)
{
    return g_context20bce08.unk00->unk10(&g_context20bce08, a_self->unk00, (a_self->unk0C + 1u) * 24u);
}
