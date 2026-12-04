// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136ea00 Obj136ea00::Function136ea00
// CI hash: 0x136ea00 ?Function136ea00@Obj136ea00@@QEAA?AVResult136ea00@@PEAUArg136ea00@@@Z
#include "Obj136ea00.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result136ea00 Obj136ea00::Function136ea00(Arg136ea00* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup136ea00(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady136ea00(a_arg)) {
        return Make(value);
    }
    return Result136ea00(static_cast<Owned136ea00&&>(owned));
}
