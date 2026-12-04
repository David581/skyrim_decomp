// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c3340 Obj12c3340::Function12c3340
// CI hash: 0x12c3340 ?Function12c3340@Obj12c3340@@QEAAXPEBHPEAX1@Z
// Adapted bodies: none.
#include "Obj12c3340.h"

// Hands the target on when the result is zero; the second argument is not used.
void Obj12c3340::Function12c3340(const std::int32_t* a_result, void*, void* a_context)
{
    if (*a_result == 0) {
        Handle12c3340(a_context, target);
    }
}
