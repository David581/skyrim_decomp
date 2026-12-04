// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x140a0e0 (unmapped/support/Obj140a0e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x140b720 Obj140b720::Clone
// CI hash: 0x140b720 ?Clone@Obj140b720@@QEBA?AVResult140b720@@XZ
#include "Obj140b720.h"

#include <new>

// Hands out an owned copy of the object.
Result140b720 Obj140b720::Clone() const
{
    void* memory = s_alloc140b720(sizeof(Obj140b720));
    return Result140b720(Owned140b720(new (memory) Obj140b720(*this)));
}
