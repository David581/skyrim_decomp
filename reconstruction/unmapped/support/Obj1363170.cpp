// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1363170 Obj1363170::Function1363170
// CI hash: 0x1363170 ?Function1363170@Obj1363170@@QEAA?AVResult1363170@@PEAUArg1363170@@@Z
#include "Obj1363170.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result1363170 Obj1363170::Function1363170(Arg1363170* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup1363170(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady1363170(a_arg)) {
        return Make(value);
    }
    return Result1363170(static_cast<Owned1363170&&>(owned));
}
