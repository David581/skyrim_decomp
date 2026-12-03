// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xd87d90 Objd87d90::Functiond87d90
// CI hash: 0xd87d90 ?Functiond87d90@Objd87d90@@QEAAXXZ
#include "Objd87d90.h"

// Frees the block and what it owns, then goes on.
void Objd87d90::Functiond87d90()
{
    if (block) {
        g_heapd87d90->Free(block->data);
        g_heapd87d90->Free(block);
    }
    Nextd87d90();
}
