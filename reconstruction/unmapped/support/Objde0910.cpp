// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xde0910 Objde0910::Functionde0910
// CI hash: 0xde0910 ?Functionde0910@Objde0910@@QEAAXXZ
#include "Objde0910.h"

// Frees the block and what it owns, then goes on.
void Objde0910::Functionde0910()
{
    if (block) {
        g_heapde0910->Free(block->data);
        g_heapde0910->Free(block);
    }
    Nextde0910();
}
