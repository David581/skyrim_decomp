// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3420 (unmapped/support/Obj12c3420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x133c140 Obj133c140::Function133c140
// CI hash: 0x133c140 ?Function133c140@Obj133c140@@QEAAXAEBIPEAX1@Z
#include "Obj133c140.h"

// Stores the id in the result; an id of zero first notifies the target.
void Obj133c140::Function133c140(const std::uint32_t& a_id, void*, void* a_target)
{
    const std::uint32_t id = a_id;
    if (!id) {
        Notify133c140(a_target, source);
    }
    *result = id;
}
