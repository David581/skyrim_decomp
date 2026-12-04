// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1352510 Obj1352510::Function1352510
// CI hash: 0x1352510 ?Function1352510@Obj1352510@@QEAA?AVResult1352510@@PEAUArg1352510@@@Z
#include "Obj1352510.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result1352510 Obj1352510::Function1352510(Arg1352510* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup1352510(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady1352510(a_arg)) {
        return Make(value);
    }
    return Result1352510(static_cast<Owned1352510&&>(owned));
}
