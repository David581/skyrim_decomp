// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd12020 Objd12020::Functiond12020
// CI hash: 0xd12020 ?Functiond12020@Objd12020@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Objd12020.h"

// Starts with 8 slots. Afterwards, when five times the slot count exceeds four times the
// next use count, resizes to twice that use count.
void Objd12020::Functiond12020(void* a_arg)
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
