// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaa6d10 Objaa6d10::Functionaa6d10
// CI hash: 0xaa6d10 ?Functionaa6d10@Objaa6d10@@QEAAXPEAXH@Z
// Adapted bodies: none.
#include "Objaa6d10.h"

// Grows to the first power of two, from eight, that holds twice the count.
void Objaa6d10::Functionaa6d10(void* a_context, std::int32_t a_count)
{
    std::int32_t wanted = a_count * 2;
    std::int32_t capacity = 8;
    while (capacity < wanted) {
        capacity += capacity;
    }
    Resizeaa6d10(this, a_context, capacity);
}
