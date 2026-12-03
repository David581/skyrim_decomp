// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdbd0c0 Objdbd0c0::Functiondbd0c0
// CI hash: 0xdbd0c0 ?Functiondbd0c0@Objdbd0c0@@QEAAXXZ
#include "Objdbd0c0.h"

// Frees the block and what it owns, then goes on.
void Objdbd0c0::Functiondbd0c0()
{
    if (block) {
        g_heapdbd0c0->Free(block->data);
        g_heapdbd0c0->Free(block);
    }
    Nextdbd0c0();
}
