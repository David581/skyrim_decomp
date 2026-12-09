// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x870e40 (unmapped/support/Obj870e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x885410 Obj885410::Function885410
// CI hash: 0x885410 ?Function885410@Obj885410@@QEAAXPEAX@Z
#include "Obj885410.h"

// Resets the member, then hands the pointer on with the argument.
void Obj885410::Function885410(void* a_arg)
{
    member.Reset();
    Handle885410(a_arg, ptr);
}
