// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xda2a40 Objda2a40::Functionda2a40
// CI hash: 0xda2a40 ?Functionda2a40@Objda2a40@@QEAAXXZ
#include "Objda2a40.h"

// Frees the block and what it owns, then goes on.
void Objda2a40::Functionda2a40()
{
    if (block) {
        g_heapda2a40->Free(block->data);
        g_heapda2a40->Free(block);
    }
    Next12570();
}
