// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x870e40 (unmapped/support/Obj870e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x8c4b30 Obj8c4b30::Function8c4b30
// CI hash: 0x8c4b30 ?Function8c4b30@Obj8c4b30@@QEAAXPEAX@Z
#include "Obj8c4b30.h"

// Resets the member, then hands the pointer on with the argument.
void Obj8c4b30::Function8c4b30(void* a_arg)
{
    member.Reset();
    Handle8c4b30(a_arg, ptr);
}
