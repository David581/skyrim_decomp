// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3420 (unmapped/support/Obj12c3420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12c3470 Obj12c3470::Function12c3470
// CI hash: 0x12c3470 ?Function12c3470@Obj12c3470@@QEAAXAEBIPEAX1@Z
#include "Obj12c3470.h"

// Stores the id in the result; an id of zero first notifies the target.
void Obj12c3470::Function12c3470(const std::uint32_t& a_id, void*, void* a_target)
{
    const std::uint32_t id = a_id;
    if (!id) {
        Notify12c3470(a_target, source);
    }
    *result = id;
}
