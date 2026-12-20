// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xae7230 Functionae7230
// Adapted bodies: none
#include "FreeFunction_ae7230.h"

// guess: invokes the transition helper when the target node differs from the node currently stored in the slot.
void Functionae7230(const void*, const void*, Nodeacc560* const* a_slot, Nodeacc560* a_target)
{
    Nodeacc560* current = *a_slot;
    if (a_target != current) {
        Helperaeca70(current, a_target);
    }
}
