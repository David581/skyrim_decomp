// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x85d820 (unmapped/support/Owner_85d820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8e7d80 Owner_8e7d80::Function8e7d80
// CI hash: 0x8e7d80 ?Function8e7d80@Owner_8e7d80@@SAPEAUMember8e7d80@@PEAU1@I@Z
#include "Owner_8e7d80.h"

// guess: same compiled code as exemplar 0x8e7d80 apart from relocated fields; its role here is not established.
Member8e7d80* Owner_8e7d80::Function8e7d80(Owner_8e7d80* a_self, std::uint32_t a_id)
{
    return (a_self->Func8e7b40() == a_id) ? (a_self ? &a_self->member1E8 : nullptr) : nullptr;
}
