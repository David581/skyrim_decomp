// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6bb0 (unmapped/support/Objaa6bb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc78ab0 Objc78ab0::Functionc78ab0
// CI hash: 0xc78ab0 ?Functionc78ab0@Objc78ab0@@QEAAHXZ
#include "Objc78ab0.h"

// Resizes to the measured size and returns 0, or returns 1 when it is over the limit.
std::int32_t Objc78ab0::Functionc78ab0()
{
    // the measure is pointer-sized; only its low 32 bits are held against the limit
    const std::intptr_t size = Measurec78ab0();
    if (static_cast<std::int32_t>(size) <= limit) {
        Resizec78ab0(size);
        return 0;
    }
    return 1;
}
