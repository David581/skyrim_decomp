// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6d10 (unmapped/support/Objaa6d10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc67ca0 Objc67ca0::Functionc67ca0
// CI hash: 0xc67ca0 ?Functionc67ca0@Objc67ca0@@QEAAXPEAXH@Z
#include "Objc67ca0.h"

// Grows to the first power of two, from eight, that holds twice the count.
void Objc67ca0::Functionc67ca0(void* a_context, std::int32_t a_count)
{
    std::int32_t wanted = a_count * 2;
    std::int32_t capacity = 8;
    while (capacity < wanted) {
        capacity += capacity;
    }
    Resizec67ca0(this, a_context, capacity);
}
