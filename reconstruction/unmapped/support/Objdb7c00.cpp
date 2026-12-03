// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdb7c00 Objdb7c00::Functiondb7c00
// CI hash: 0xdb7c00 ?Functiondb7c00@Objdb7c00@@QEAAXXZ
#include "Objdb7c00.h"

// Frees the block and what it owns, then goes on.
void Objdb7c00::Functiondb7c00()
{
    if (block) {
        g_heapdb7c00->Free(block->data);
        g_heapdb7c00->Free(block);
    }
    Next12570();
}
