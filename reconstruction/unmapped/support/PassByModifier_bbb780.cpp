// Source exposure: mixed (pinned image listing, nearby RTTI and project header hkReferencedObject_af3a50.h with community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbbb780 PassByModifier_bbb780::PassByModifier_bbb780
// CI hash: 0xbbb780 ??0PassByModifier_bbb780@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "PassByModifier_bbb780.h"

// Copies the two vectors and the event, acquiring a reference to its payload.
PassByModifier_bbb780::PassByModifier_bbb780(const PassByModifier_bbb780& a_other) :
    hkbModifier(a_other),
    unk50(a_other.unk50),
    unk60(a_other.unk60),
    unk70(a_other.unk70),
    event(a_other.event),
    unk90(a_other.unk90)
{
    userData |= kPassByFlag;
}
