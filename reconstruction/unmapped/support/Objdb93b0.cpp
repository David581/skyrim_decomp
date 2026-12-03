// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdb93b0 Objdb93b0::Functiondb93b0
// CI hash: 0xdb93b0 ?Functiondb93b0@Objdb93b0@@QEAAXXZ
#include "Objdb93b0.h"

// Frees the block and what it owns, then goes on.
void Objdb93b0::Functiondb93b0()
{
    if (block) {
        g_heapdb93b0->Free(block->data);
        g_heapdb93b0->Free(block);
    }
    Next12570();
}
