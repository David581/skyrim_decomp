// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x823950 (unmapped/support/Obj823950): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x8aa8a0 Obj8aa8a0::Function8aa8a0
// CI hash: 0x8aa8a0 ?Function8aa8a0@Obj8aa8a0@@QEAAXPEAX@Z
#include "Obj8aa8a0.h"

// Hands the pointer on with the argument, then applies the argument to the member.
void Obj8aa8a0::Function8aa8a0(void* a_arg)
{
    Handle8aa8a0(a_arg, ptr);
    member.Apply(a_arg);
}
