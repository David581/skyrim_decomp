// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x5ae330 (unmapped/support/Obj5ae330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x64af60 Obj64af60::Function64af60
// CI hash: 0x64af60 ?Function64af60@Obj64af60@@QEAAXAEBIAEBQEAX@Z
#include "Obj64af60.h"

// guess: same compiled code as matched 0x5ae330 apart from relocated fields; its role here is not established.
void Obj64af60::Function64af60(const std::uint32_t& a_key, void* const& a_value)
{
    items.Insert(a_key, a_value);
}
