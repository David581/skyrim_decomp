// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5fa6f0 Obj5fa6f0::Function5fa6f0
// CI hash: 0x5fa6f0 ?Function5fa6f0@Obj5fa6f0@@SAXIPEAVForm32049c0@@PEAVArg5fa6f0@@@Z
// Adapted bodies: none.
#include "Obj5fa6f0.h"

// guess: when the manager knows a_form, passes its key on with a_id and a_arg
void Obj5fa6f0::Function5fa6f0(std::uint32_t a_id, Form32049c0* a_form, Arg5fa6f0* a_arg)
{
    Key5fbe40 key;
    if (Global32049c0::unk->unk08.Function5f7950(a_form, key)) {
        Function5f9440(Global32049c0::unk, a_id, key, a_arg);
    }
}
