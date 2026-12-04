// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14c7360 Obj14c7360::Function14c7360
// CI hash: 0x14c7360 ?Function14c7360@Obj14c7360@@QEAAXXZ
#include "Obj14c7360.h"

// Destroys every item of the list.
void Obj14c7360::Function14c7360() noexcept
{
    items.DestroyAll();
}
