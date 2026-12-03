// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12570 (unmapped/support/Objd12570): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xddeac0 Objddeac0::Functionddeac0
// CI hash: 0xddeac0 ?Functionddeac0@Objddeac0@@QEAAXXZ
#include "Objddeac0.h"

// Frees the block and what it owns, then goes on.
void Objddeac0::Functionddeac0()
{
    if (block) {
        g_heapddeac0->Free(block->data);
        g_heapddeac0->Free(block);
    }
    Nextddeac0();
}
