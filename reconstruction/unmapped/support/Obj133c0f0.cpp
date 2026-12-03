// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3420 (unmapped/support/Obj12c3420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x133c0f0 Obj133c0f0::Function133c0f0
// CI hash: 0x133c0f0 ?Function133c0f0@Obj133c0f0@@QEAAXAEBIPEAX1@Z
#include "Obj133c0f0.h"

// Stores the id in the result; an id of zero first notifies the target.
void Obj133c0f0::Function133c0f0(const std::uint32_t& a_id, void*, void* a_target)
{
    const std::uint32_t id = a_id;
    if (!id) {
        Notify133c0f0(a_target, source);
    }
    *result = id;
}
