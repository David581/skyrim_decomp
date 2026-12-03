// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c3330 Obj12c3330::Function12c3330
// CI hash: 0x12c3330 ?Function12c3330@Obj12c3330@@QEAAXAEBIAEBQEAX@Z
// Adapted bodies: none.
#include "Obj12c3330.h"

// Passes the id and value on to the target.
void Obj12c3330::Function12c3330(const std::uint32_t& a_id, void* const& a_value)
{
    target->Set(a_id, a_value);
}
