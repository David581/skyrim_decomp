// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdc0310 Objdc0310::Functiondc0310
// CI hash: 0xdc0310 ?Functiondc0310@Objdc0310@@QEAAXXZ
#include "Objdc0310.h"

// Frees the block and what it owns, then goes on.
void Objdc0310::Functiondc0310()
{
    if (block) {
        g_heapdc0310->Free(block->data);
        g_heapdc0310->Free(block);
    }
    Next12570();
}
