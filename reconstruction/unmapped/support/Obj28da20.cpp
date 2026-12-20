// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3b5dc0 (unmapped/support/Obj3b5dc0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x28da20 Obj28da20::Function28da20
// CI hash: 0x28da20 ?Function28da20@Obj28da20@@QEAAI_K@Z
#include "Obj28da20.h"

// guess: written like the unit at 0x3b5dc0; its role here is not established.
std::uint32_t Obj28da20::Function28da20(std::uint64_t a_arg1)
{
    if (unk2E9 != 0)
    {
        if (unk2A0 < 0x70)
        {
            Callee4a3350(a_arg1);
        }
    }
    const auto result = Callee1cdd10(this, a_arg1, 0x70);
    if (unk2E9 != 0)
    {
        Callee4a3350(a_arg1);
    }
    return result;
}
