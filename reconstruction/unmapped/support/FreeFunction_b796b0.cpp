// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb796b0 Functionb796b0
// Adapted bodies: none
#include "FreeFunction_b796b0.h"

// guess: writes the object's element count and byte size into the output span
void Functionb796b0(const Ownerb796b0* a_self, bool a_flag, SpanOutb796b0* a_out)
{
    (void)a_flag;
    const std::uint32_t count = a_self->unk38;
    a_out->unk04 = count;
    a_out->unk00 = count * 8u;
}
