// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134a900 Obj134a900::Function134a900
// CI hash: 0x134a900 ?Function134a900@Obj134a900@@QEAA?AVResult134a900@@PEAUArg134a900@@@Z
// Adapted bodies: none.
#include "Obj134a900.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result134a900 Obj134a900::Function134a900(Arg134a900* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup134a900(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady134a900(a_arg)) {
        return Make(value);
    }
    return Result134a900(static_cast<Owned134a900&&>(owned));
}
