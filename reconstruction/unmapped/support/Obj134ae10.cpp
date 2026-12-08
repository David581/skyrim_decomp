// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134ae10 Obj134ae10::Function134ae10
// CI hash: 0x134ae10 ?Function134ae10@Obj134ae10@@QEAA?AVResult134ae10@@PEAX@Z
#include "Obj134ae10.h"

// Stores the value in the owned object, then hands the object out.
Result134ae10 Obj134ae10::Function134ae10(void* a_value)
{
    owned.ptr->unk88 = a_value;
    return Result134ae10(static_cast<Owned134ae10&&>(owned));
}
