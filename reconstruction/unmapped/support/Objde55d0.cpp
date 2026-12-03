// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xde55d0 Objde55d0::Functionde55d0
// CI hash: 0xde55d0 ?Functionde55d0@Objde55d0@@QEAAXXZ
#include "Objde55d0.h"

// Frees the block and what it owns, then goes on.
void Objde55d0::Functionde55d0()
{
    if (block) {
        g_heapde55d0->Free(block->data);
        g_heapde55d0->Free(block);
    }
    Nextde55d0();
}
