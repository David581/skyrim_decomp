// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdb6210 Objdb6210::Functiondb6210
// CI hash: 0xdb6210 ?Functiondb6210@Objdb6210@@QEAAXXZ
#include "Objdb6210.h"

// Frees the block and what it owns, then goes on.
void Objdb6210::Functiondb6210()
{
    if (block) {
        g_heapdb6210->Free(block->data);
        g_heapdb6210->Free(block);
    }
    Nextdb6210();
}
