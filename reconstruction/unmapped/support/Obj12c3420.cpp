// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c3420 Obj12c3420::Function12c3420
// CI hash: 0x12c3420 ?Function12c3420@Obj12c3420@@QEAAXAEBIPEAX1@Z
// Adapted bodies: none.
#include "Obj12c3420.h"

// Stores the id in the result; an id of zero first notifies the target.
void Obj12c3420::Function12c3420(const std::uint32_t& a_id, void*, void* a_target)
{
    const std::uint32_t id = a_id;
    if (!id) {
        Notify12c3420(a_target, source);
    }
    *result = id;
}
