// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdaef70 Objdaef70::Functiondaef70
// CI hash: 0xdaef70 ?Functiondaef70@Objdaef70@@QEAAXXZ
#include "Objdaef70.h"

// Frees the block and what it owns, then goes on.
void Objdaef70::Functiondaef70()
{
    if (block) {
        g_heapdaef70->Free(block->data);
        g_heapdaef70->Free(block);
    }
    Next12570();
}
