// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x140a0e0 (unmapped/support/Obj140a0e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x140b790 Obj140b790::Clone
// CI hash: 0x140b790 ?Clone@Obj140b790@@QEBA?AVResult140b790@@XZ
#include "Obj140b790.h"

#include <new>

// Hands out an owned copy of the object.
Result140b790 Obj140b790::Clone() const
{
    void* memory = s_alloc140b790(sizeof(Obj140b790));
    return Result140b790(Owned140b790(new (memory) Obj140b790(*this)));
}
