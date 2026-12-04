// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6d10 (unmapped/support/Objaa6d10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xb71680 Objb71680::Functionb71680
// CI hash: 0xb71680 ?Functionb71680@Objb71680@@QEAAXPEAXH@Z
#include "Objb71680.h"

// Grows to the first power of two, from eight, that holds twice the count.
void Objb71680::Functionb71680(void* a_context, std::int32_t a_count)
{
    std::int32_t wanted = a_count * 2;
    std::int32_t capacity = 8;
    while (capacity < wanted) {
        capacity += capacity;
    }
    Resizeb71680(this, a_context, capacity);
}
