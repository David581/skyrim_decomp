// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1476640 Function1476640
// Adapted bodies: none
#include "FreeFunction_1476640.h"

// guess: returns the address of the subobject at offset 0xB618 inside the global root's secondary structure.
Leaf13dd780* Function1476640()
{
    return &GetRoot12fc5f0()->unk1A70->unkB618;
}
