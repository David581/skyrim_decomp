// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x85d820 (unmapped/support/Owner_85d820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8d2720 Owner_8d2720::Function8d2720
// CI hash: 0x8d2720 ?Function8d2720@Owner_8d2720@@SAPEAUMember8d2720@@PEAU1@I@Z
#include "Owner_8d2720.h"

// guess: same compiled code as exemplar 0x8d2720 apart from relocated fields; its role here is not established.
Member8d2720* Owner_8d2720::Function8d2720(Owner_8d2720* a_self, std::uint32_t a_id)
{
    return (a_self->Func8d71e0() == a_id) ? (a_self ? &a_self->member1E8 : nullptr) : nullptr;
}
