// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xad7a00 hkbCharacter_ad7a00::sub_1409FBA60
// CI hash: 0xad7a00 ?sub_1409FBA60@hkbCharacter_ad7a00@@QEAAXXZ
// Adapted bodies: none
#include "hkbCharacter_ad7a00.h"

#include "generated/crashlogger_pdb/types/hkbBehaviorGraph_55faab91.h"

// Activates the character's behavior graph unless it is active already.
void hkbCharacter_ad7a00::sub_1409FBA60()
{
    if (behaviorGraph._ptr != nullptr && !behaviorGraph._ptr->isActive) {
        sub_1409FC0C0();
        const hkbContext_ad7a00 context(this, GetWorld(), GetAttachmentManager(), nullptr);
        reinterpret_cast<BehaviorGraphTable_ad7a00*>(behaviorGraph._ptr)->Activate(context);
    }
}
