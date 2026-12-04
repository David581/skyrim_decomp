// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x5ae330 (unmapped/support/Obj5ae330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x6074c0 Obj6074c0::Function6074c0
// CI hash: 0x6074c0 ?Function6074c0@Obj6074c0@@QEAAXAEBIAEBQEAX@Z
#include "Obj6074c0.h"

// guess: same compiled code as matched 0x5ae330 apart from relocated fields; its role here is not established.
void Obj6074c0::Function6074c0(const std::uint32_t& a_key, void* const& a_value)
{
    items.Insert(a_key, a_value);
}
