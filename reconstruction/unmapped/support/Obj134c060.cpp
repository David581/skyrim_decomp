// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134c060 Obj134c060::Function134c060
// CI hash: 0x134c060 ?Function134c060@Obj134c060@@QEAA?AVResult134c060@@PEAX@Z
#include "Obj134c060.h"

// Stores the value in the owned object, then hands the object out.
Result134c060 Obj134c060::Function134c060(void* a_value)
{
    owned.ptr->unk670 = a_value;
    return Result134c060(static_cast<Owned134c060&&>(owned));
}
