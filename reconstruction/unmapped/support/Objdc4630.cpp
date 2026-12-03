// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdc4630 Objdc4630::Functiondc4630
// CI hash: 0xdc4630 ?Functiondc4630@Objdc4630@@QEAAXXZ
#include "Objdc4630.h"

// Frees the block and what it owns, then goes on.
void Objdc4630::Functiondc4630()
{
    if (block) {
        g_heapdc4630->Free(block->data);
        g_heapdc4630->Free(block);
    }
    Next12570();
}
