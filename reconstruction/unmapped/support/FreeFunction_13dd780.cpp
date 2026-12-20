// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13dd780 Function13dd780
// Adapted bodies: none
#include "FreeFunction_13dd780.h"

// guess: returns the address of the subobject at offset 0xB618 inside the global root's secondary structure.
Leaf13dd780* Function13dd780()
{
    return &GetRoot12fc5f0()->unk1A70->unkB618;
}
