// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136ee20 Obj136ee20::Function136ee20
// CI hash: 0x136ee20 ?Function136ee20@Obj136ee20@@QEAA?AVResult136ee20@@PEAUArg136ee20@@@Z
#include "Obj136ee20.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result136ee20 Obj136ee20::Function136ee20(Arg136ee20* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup136ee20(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady136ee20(a_arg)) {
        return Make(value);
    }
    return Result136ee20(static_cast<Owned136ee20&&>(owned));
}
