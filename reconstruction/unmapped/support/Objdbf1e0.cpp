// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdbf1e0 Objdbf1e0::Functiondbf1e0
// CI hash: 0xdbf1e0 ?Functiondbf1e0@Objdbf1e0@@QEAAXXZ
#include "Objdbf1e0.h"

// Frees the block and what it owns, then goes on.
void Objdbf1e0::Functiondbf1e0()
{
    if (block) {
        g_heapdbf1e0->Free(block->data);
        g_heapdbf1e0->Free(block);
    }
    Next12570();
}
