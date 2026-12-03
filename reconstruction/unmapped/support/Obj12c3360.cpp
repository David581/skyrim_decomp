// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3330 (unmapped/support/Obj12c3330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12c3360 Obj12c3360::Function12c3360
// CI hash: 0x12c3360 ?Function12c3360@Obj12c3360@@QEAAXAEBIAEBQEAX@Z
#include "Obj12c3360.h"

// Passes the id and value on to the target.
void Obj12c3360::Function12c3360(const std::uint32_t& a_id, void* const& a_value)
{
    target->Set(a_id, a_value);
}
