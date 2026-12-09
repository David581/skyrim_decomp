// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x870e40 (unmapped/support/Obj870e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x8bc0f0 Obj8bc0f0::Function8bc0f0
// CI hash: 0x8bc0f0 ?Function8bc0f0@Obj8bc0f0@@QEAAXPEAX@Z
#include "Obj8bc0f0.h"

// Resets the member, then hands the pointer on with the argument.
void Obj8bc0f0::Function8bc0f0(void* a_arg)
{
    member.Reset();
    Handle8bc0f0(a_arg, ptr);
}
