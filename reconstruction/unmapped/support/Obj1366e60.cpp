// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1366e60 Obj1366e60::Function1366e60
// CI hash: 0x1366e60 ?Function1366e60@Obj1366e60@@QEAA?AVResult1366e60@@PEAUArg1366e60@@@Z
#include "Obj1366e60.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result1366e60 Obj1366e60::Function1366e60(Arg1366e60* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup1366e60(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady1366e60(a_arg)) {
        return Make(value);
    }
    return Result1366e60(static_cast<Owned1366e60&&>(owned));
}
