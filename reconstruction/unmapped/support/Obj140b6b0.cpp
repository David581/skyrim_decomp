// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x140a0e0 (unmapped/support/Obj140a0e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x140b6b0 Obj140b6b0::Clone
// CI hash: 0x140b6b0 ?Clone@Obj140b6b0@@QEBA?AVResult140b6b0@@XZ
#include "Obj140b6b0.h"

#include <new>

// Hands out an owned copy of the object.
Result140b6b0 Obj140b6b0::Clone() const
{
    void* memory = s_alloc140b6b0(sizeof(Obj140b6b0));
    return Result140b6b0(Owned140b6b0(new (memory) Obj140b6b0(*this)));
}
