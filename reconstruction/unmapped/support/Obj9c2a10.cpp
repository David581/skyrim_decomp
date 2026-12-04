// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x9c2a10 Obj9c2a10::Function9c2a10
// CI hash: 0x9c2a10 ?Function9c2a10@Obj9c2a10@@QEAAXXZ
#include "Obj9c2a10.h"

// Destroys every item of the list.
void Obj9c2a10::Function9c2a10() noexcept
{
    items.DestroyAll();
}
