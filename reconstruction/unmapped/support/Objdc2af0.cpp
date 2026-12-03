// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdc2af0 Objdc2af0::Functiondc2af0
// CI hash: 0xdc2af0 ?Functiondc2af0@Objdc2af0@@QEAAXXZ
#include "Objdc2af0.h"

// Frees the block and what it owns, then goes on.
void Objdc2af0::Functiondc2af0()
{
    if (block) {
        g_heapdc2af0->Free(block->data);
        g_heapdc2af0->Free(block);
    }
    Next12570();
}
