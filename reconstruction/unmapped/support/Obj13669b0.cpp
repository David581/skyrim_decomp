// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13669b0 Obj13669b0::Function13669b0
// CI hash: 0x13669b0 ?Function13669b0@Obj13669b0@@QEAA?AVResult13669b0@@PEAUArg13669b0@@@Z
#include "Obj13669b0.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result13669b0 Obj13669b0::Function13669b0(Arg13669b0* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup13669b0(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady13669b0(a_arg)) {
        return Make(value);
    }
    return Result13669b0(static_cast<Owned13669b0&&>(owned));
}
