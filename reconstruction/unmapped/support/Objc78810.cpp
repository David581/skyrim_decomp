// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6bb0 (unmapped/support/Objaa6bb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc78810 Objc78810::Functionc78810
// CI hash: 0xc78810 ?Functionc78810@Objc78810@@QEAAHXZ
#include "Objc78810.h"

// Resizes to the measured size and returns 0, or returns 1 when it is over the limit.
std::int32_t Objc78810::Functionc78810()
{
    // the measure is pointer-sized; only its low 32 bits are held against the limit
    const std::intptr_t size = Measurec78810();
    if (static_cast<std::int32_t>(size) <= limit) {
        Resizec78810(size);
        return 0;
    }
    return 1;
}
