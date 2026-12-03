// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x9cadf0 Obj9cadf0::Function9cadf0
// CI hash: 0x9cadf0 ?Function9cadf0@Obj9cadf0@@QEAAXXZ
#include "Obj9cadf0.h"

// Destroys every item of the list.
void Obj9cadf0::Function9cadf0() noexcept
{
    items.DestroyAll();
}
