// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaa6440 Objaa6440::Objaa6440
// CI hash: 0xaa6440 ??0Objaa6440@@QEAA@H@Z
// Adapted bodies: none.
#include "Objaa6440.h"

Objaa6440::Objaa6440(std::int32_t a_count) :
    data(nullptr),
    size(0),
    capacity(0xFFFFFFFF)
{
    if (a_count) {
        Growaa6440(this, &g_heapaa6440, a_count);
    }
}
