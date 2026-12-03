// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x865c80 Obj865c80::Function865c80
// CI hash: 0x865c80 ?Function865c80@Obj865c80@@QEAAXXZ
#include "Obj865c80.h"

// Destroys every item of the list.
void Obj865c80::Function865c80() noexcept
{
    items.DestroyAll();
}
