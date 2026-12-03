// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdd2f30 Objdd2f30::Functiondd2f30
// CI hash: 0xdd2f30 ?Functiondd2f30@Objdd2f30@@QEAAXXZ
#include "Objdd2f30.h"

// Frees the block and what it owns, then goes on.
void Objdd2f30::Functiondd2f30()
{
    if (block) {
        g_heapdd2f30->Free(block->data);
        g_heapdd2f30->Free(block);
    }
    Next12570();
}
