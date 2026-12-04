// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x140a0e0 (unmapped/support/Obj140a0e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x140a260 Obj140a260::Clone
// CI hash: 0x140a260 ?Clone@Obj140a260@@QEBA?AVResult140a260@@XZ
#include "Obj140a260.h"

#include <new>

// Hands out an owned copy of the object.
Result140a260 Obj140a260::Clone() const
{
    void* memory = s_alloc140a260(sizeof(Obj140a260));
    return Result140a260(Owned140a260(new (memory) Obj140a260(*this)));
}
