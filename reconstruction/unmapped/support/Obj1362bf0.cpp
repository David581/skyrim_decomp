// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1362bf0 Obj1362bf0::Function1362bf0
// CI hash: 0x1362bf0 ?Function1362bf0@Obj1362bf0@@QEAA?AVResult1362bf0@@PEAUArg1362bf0@@@Z
#include "Obj1362bf0.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result1362bf0 Obj1362bf0::Function1362bf0(Arg1362bf0* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup1362bf0(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady1362bf0(a_arg)) {
        return Make(value);
    }
    return Result1362bf0(static_cast<Owned1362bf0&&>(owned));
}
