// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5fa0d0 Obj5fa0d0::Function5fa0d0
// CI hash: 0x5fa0d0 ?Function5fa0d0@Obj5fa0d0@@SAXIPEAVForm32049c0@@PEAVArg5fa0d0@@@Z
// Adapted bodies: none.
#include "Obj5fa0d0.h"

// guess: when the manager knows a_form, passes its key on with a_id and a_arg
void Obj5fa0d0::Function5fa0d0(std::uint32_t a_id, Form32049c0* a_form, Arg5fa0d0* a_arg)
{
    Key5fbe40 key;
    if (Global32049c0::unk->unk08.Function5f7950(a_form, key)) {
        Function5f8950(Global32049c0::unk, a_id, key, a_arg);
    }
}
