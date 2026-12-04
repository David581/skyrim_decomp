// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14c7390 Obj14c7390::Function14c7390
// CI hash: 0x14c7390 ?Function14c7390@Obj14c7390@@QEAAXXZ
#include "Obj14c7390.h"

// Destroys every item of the list.
void Obj14c7390::Function14c7390() noexcept
{
    items.DestroyAll();
}
