// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xda85d0 Objda85d0::Functionda85d0
// CI hash: 0xda85d0 ?Functionda85d0@Objda85d0@@QEAAXXZ
#include "Objda85d0.h"

// Frees the block and what it owns, then goes on.
void Objda85d0::Functionda85d0()
{
    if (block) {
        g_heapda85d0->Free(block->data);
        g_heapda85d0->Free(block);
    }
    Next12570();
}
