// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136d9b0 Obj136d9b0::Function136d9b0
// CI hash: 0x136d9b0 ?Function136d9b0@Obj136d9b0@@QEAA?AVResult136d9b0@@PEAUArg136d9b0@@@Z
#include "Obj136d9b0.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result136d9b0 Obj136d9b0::Function136d9b0(Arg136d9b0* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup136d9b0(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady136d9b0(a_arg)) {
        return Make(value);
    }
    return Result136d9b0(static_cast<Owned136d9b0&&>(owned));
}
