// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdc6c80 Objdc6c80::Functiondc6c80
// CI hash: 0xdc6c80 ?Functiondc6c80@Objdc6c80@@QEAAXXZ
#include "Objdc6c80.h"

// Frees the block and what it owns, then goes on.
void Objdc6c80::Functiondc6c80()
{
    if (block) {
        g_heapdc6c80->Free(block->data);
        g_heapdc6c80->Free(block);
    }
    Next12570();
}
