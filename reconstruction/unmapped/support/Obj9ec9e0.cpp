// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x9ec9e0 Obj9ec9e0::Function9ec9e0
// CI hash: 0x9ec9e0 ?Function9ec9e0@Obj9ec9e0@@QEAAXXZ
#include "Obj9ec9e0.h"

// Destroys every item of the list.
void Obj9ec9e0::Function9ec9e0() noexcept
{
    items.DestroyAll();
}
