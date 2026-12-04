// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136f240 Obj136f240::Function136f240
// CI hash: 0x136f240 ?Function136f240@Obj136f240@@QEAA?AVResult136f240@@PEAUArg136f240@@@Z
#include "Obj136f240.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result136f240 Obj136f240::Function136f240(Arg136f240* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup136f240(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady136f240(a_arg)) {
        return Make(value);
    }
    return Result136f240(static_cast<Owned136f240&&>(owned));
}
