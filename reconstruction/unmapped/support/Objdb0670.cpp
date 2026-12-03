// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdb0670 Objdb0670::Functiondb0670
// CI hash: 0xdb0670 ?Functiondb0670@Objdb0670@@QEAAXXZ
#include "Objdb0670.h"

// Frees the block and what it owns, then goes on.
void Objdb0670::Functiondb0670()
{
    if (block) {
        g_heapdb0670->Free(block->data);
        g_heapdb0670->Free(block);
    }
    Next12570();
}
