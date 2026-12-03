// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x19ab60 Obj19ab60::Function19ab60
// CI hash: 0x19ab60 ?Function19ab60@Obj19ab60@@QEAAXXZ
// Adapted bodies: none.
#include "Obj19ab60.h"

// Destroys every item of the list.
void Obj19ab60::Function19ab60() noexcept
{
    items.DestroyAll();
}
