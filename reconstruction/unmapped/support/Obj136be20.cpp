// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136be20 Obj136be20::Function136be20
// CI hash: 0x136be20 ?Function136be20@Obj136be20@@QEAA?AVResult136be20@@PEAUArg136be20@@@Z
#include "Obj136be20.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result136be20 Obj136be20::Function136be20(Arg136be20* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup136be20(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady136be20(a_arg)) {
        return Make(value);
    }
    return Result136be20(static_cast<Owned136be20&&>(owned));
}
