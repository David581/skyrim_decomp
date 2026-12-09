// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3340 (unmapped/support/Obj12c3340): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12c33d0 Obj12c33d0::Function12c33d0
// CI hash: 0x12c33d0 ?Function12c33d0@Obj12c33d0@@QEAAXPEBHPEAX1@Z
#include "Obj12c33d0.h"

// Hands the target on when the result is zero; the second argument is not used.
void Obj12c33d0::Function12c33d0(const std::int32_t* a_result, void*, void* a_context)
{
    if (*a_result == 0) {
        Handle12c33d0(a_context, target);
    }
}
