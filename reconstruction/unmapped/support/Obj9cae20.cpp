// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x9cae20 Obj9cae20::Function9cae20
// CI hash: 0x9cae20 ?Function9cae20@Obj9cae20@@QEAAXXZ
#include "Obj9cae20.h"

// Destroys every item of the list.
void Obj9cae20::Function9cae20() noexcept
{
    items.DestroyAll();
}
