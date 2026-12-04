// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6d10 (unmapped/support/Objaa6d10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc6c340 Objc6c340::Functionc6c340
// CI hash: 0xc6c340 ?Functionc6c340@Objc6c340@@QEAAXPEAXH@Z
#include "Objc6c340.h"

// Grows to the first power of two, from eight, that holds twice the count.
void Objc6c340::Functionc6c340(void* a_context, std::int32_t a_count)
{
    std::int32_t wanted = a_count * 2;
    std::int32_t capacity = 8;
    while (capacity < wanted) {
        capacity += capacity;
    }
    Resizec6c340(this, a_context, capacity);
}
