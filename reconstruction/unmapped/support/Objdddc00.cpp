// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdddc00 Objdddc00::Functiondddc00
// CI hash: 0xdddc00 ?Functiondddc00@Objdddc00@@QEAAXXZ
#include "Objdddc00.h"

// Frees the block and what it owns, then goes on.
void Objdddc00::Functiondddc00()
{
    if (block) {
        g_heapdddc00->Free(block->data);
        g_heapdddc00->Free(block);
    }
    Nextdddc00();
}
