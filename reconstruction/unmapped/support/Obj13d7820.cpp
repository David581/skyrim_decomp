// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d7820 Obj13d7820::Function13d7820
// CI hash: 0x13d7820 ?Function13d7820@Obj13d7820@@QEAA?AVResult13d7820@@PEAUArg13d7820@@@Z
#include "Obj13d7820.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result13d7820 Obj13d7820::Function13d7820(Arg13d7820* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup13d7820(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady13d7820(a_arg)) {
        return Make(value);
    }
    return Result13d7820(static_cast<Owned13d7820&&>(owned));
}
