// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134a900 (unmapped/support/Obj134a900): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134c6b0 Obj134c6b0::Function134c6b0
// CI hash: 0x134c6b0 ?Function134c6b0@Obj134c6b0@@QEAA?AVResult134c6b0@@PEAUArg134c6b0@@@Z
#include "Obj134c6b0.h"

// Looks up the value for the argument; when it is ready the object makes the result, otherwise it hands out what it owns.
Result134c6b0 Obj134c6b0::Function134c6b0(Arg134c6b0* a_arg)
{
    Prepare(a_arg);
    void* value = Lookup134c6b0(a_arg->unk0C, a_arg->unk10, a_arg->unk1E30);
    if (IsReady134c6b0(a_arg)) {
        return Make(value);
    }
    return Result134c6b0(static_cast<Owned134c6b0&&>(owned));
}
