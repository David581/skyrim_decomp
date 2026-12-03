// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x137a040 Obj137a040::Function137a040
// CI hash: 0x137a040 ?Function137a040@Obj137a040@@QEAA?AVResult137a040@@PEAX@Z
#include "Obj137a040.h"

// Stores the value in the owned object, then hands the object out.
Result137a040 Obj137a040::Function137a040(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result137a040(static_cast<Owned137a040&&>(owned));
}
