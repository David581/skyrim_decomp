// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x85d820 Owner_85d820::Function85d820
// CI hash: 0x85d820 ?Function85d820@Owner_85d820@@SAPEAUMember85d820@@PEAU1@I@Z
#include "Owner_85d820.h"

// guess: returns the member at 0x1E8 when the object reports the given id, else null.
Member85d820* Owner_85d820::Function85d820(Owner_85d820* a_self, std::uint32_t a_id)
{
    return (a_self->Func8610a0() == a_id) ? (a_self ? &a_self->member1E8 : nullptr) : nullptr;
}
