// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaa6bb0 Objaa6bb0::Functionaa6bb0
// CI hash: 0xaa6bb0 ?Functionaa6bb0@Objaa6bb0@@QEAAHXZ
// Adapted bodies: none.
#include "Objaa6bb0.h"

// Resizes to the measured size and returns 0, or returns 1 when it is over the limit.
std::int32_t Objaa6bb0::Functionaa6bb0()
{
    // the measure is pointer-sized; only its low 32 bits are held against the limit
    const std::intptr_t size = Measureaa6bb0();
    if (static_cast<std::int32_t>(size) <= limit) {
        Resizeaa6bb0(size);
        return 0;
    }
    return 1;
}
