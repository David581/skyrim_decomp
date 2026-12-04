// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6d10 (unmapped/support/Objaa6d10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc71790 Objc71790::Functionc71790
// CI hash: 0xc71790 ?Functionc71790@Objc71790@@QEAAXPEAXH@Z
#include "Objc71790.h"

// Grows to the first power of two, from eight, that holds twice the count.
void Objc71790::Functionc71790(void* a_context, std::int32_t a_count)
{
    std::int32_t wanted = a_count * 2;
    std::int32_t capacity = 8;
    while (capacity < wanted) {
        capacity += capacity;
    }
    Resizec71790(this, a_context, capacity);
}
