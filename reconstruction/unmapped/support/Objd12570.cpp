// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd12570 Objd12570::Functiond12570
// CI hash: 0xd12570 ?Functiond12570@Objd12570@@QEAAXXZ
// Adapted bodies: none.
#include "Objd12570.h"

// Frees the block and what it owns, then goes on.
void Objd12570::Functiond12570()
{
    if (block) {
        g_heapd12570->Free(block->data);
        g_heapd12570->Free(block);
    }
    Next12570();
}
