// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xda5000 Objda5000::Functionda5000
// CI hash: 0xda5000 ?Functionda5000@Objda5000@@QEAAXXZ
#include "Objda5000.h"

// Frees the block and what it owns, then goes on.
void Objda5000::Functionda5000()
{
    if (block) {
        g_heapda5000->Free(block->data);
        g_heapda5000->Free(block);
    }
    Nextda5000();
}
