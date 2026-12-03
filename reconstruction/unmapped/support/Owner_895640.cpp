// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x85d820 (unmapped/support/Owner_85d820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x895640 Owner_895640::Function895640
// CI hash: 0x895640 ?Function895640@Owner_895640@@SAPEAUMember895640@@PEAU1@I@Z
#include "Owner_895640.h"

// guess: same compiled code as exemplar 0x895640 apart from relocated fields; its role here is not established.
Member895640* Owner_895640::Function895640(Owner_895640* a_self, std::uint32_t a_id)
{
    return (a_self->Func89d930() == a_id) ? (a_self ? &a_self->member1E8 : nullptr) : nullptr;
}
