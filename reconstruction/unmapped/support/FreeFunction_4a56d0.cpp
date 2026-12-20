// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4a56d0 Function4a56d0
// Adapted bodies: none
#include "FreeFunction_4a56d0.h"

// guess: combines the signed byte at offset 0x03 with one-sixtieth of the signed byte at offset 0x04.
float Function4a56d0(const Pair4a56d0* a_self)
{
    return static_cast<float>(a_self->unk04) * (1.0f / 60.0f) + static_cast<float>(a_self->unk03);
}
