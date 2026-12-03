// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12020 (unmapped/support/Objd12020): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xe6e410 Obje6e410::Functione6e410
// CI hash: 0xe6e410 ?Functione6e410@Obje6e410@@QEAAXPEAX@Z
#include "Obje6e410.h"

// Starts with 8 slots. Afterwards, when five times the slot count exceeds four times the
// next use count, resizes to twice that use count.
void Obje6e410::Functione6e410(void* a_arg)
{
    if (!header) {
        Resize(a_arg, 8);
        return;
    }
    const std::size_t next = header->used + 1;
    if (header->slots * 5 > next * 4) {
        Resize(a_arg, next * 2);
    }
}
