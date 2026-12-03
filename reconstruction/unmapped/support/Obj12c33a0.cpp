// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3330 (unmapped/support/Obj12c3330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12c33a0 Obj12c33a0::Function12c33a0
// CI hash: 0x12c33a0 ?Function12c33a0@Obj12c33a0@@QEAAXAEBIAEBQEAX@Z
#include "Obj12c33a0.h"

// Passes the id and value on to the target.
void Obj12c33a0::Function12c33a0(const std::uint32_t& a_id, void* const& a_value)
{
    target->Set(a_id, a_value);
}
