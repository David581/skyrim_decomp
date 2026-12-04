// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x140a0e0 (unmapped/support/Obj140a0e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x140a1a0 Obj140a1a0::Clone
// CI hash: 0x140a1a0 ?Clone@Obj140a1a0@@QEBA?AVResult140a1a0@@XZ
#include "Obj140a1a0.h"

#include <new>

// Hands out an owned copy of the object.
Result140a1a0 Obj140a1a0::Clone() const
{
    void* memory = s_alloc140a1a0(sizeof(Obj140a1a0));
    return Result140a1a0(Owned140a1a0(new (memory) Obj140a1a0(*this)));
}
