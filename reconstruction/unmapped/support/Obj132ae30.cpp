// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x132ae30 Obj132ae30::Function132ae30
// CI hash: 0x132ae30 ?Function132ae30@Obj132ae30@@QEAA?AVResult132ae30@@PEAX@Z
#include "Obj132ae30.h"

// Stores the value in the owned object, then hands the object out.
Result132ae30 Obj132ae30::Function132ae30(void* a_value)
{
    owned.ptr->unk298 = a_value;
    return Result132ae30(static_cast<Owned132ae30&&>(owned));
}
