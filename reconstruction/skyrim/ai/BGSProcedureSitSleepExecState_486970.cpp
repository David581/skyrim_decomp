// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x486970 BGSProcedureSitSleepExecState::SetExternalTarget
// Adapted bodies: none
#include "BGSProcedureSitSleepExecState_486970.h"

// compared: 0x486970
void BGSProcedureSitSleepExecState::SetExternalTarget(ExternalTarget* target)
{
    TargetUser* const user = unk10;
    unk08 = target;
    if (user) {
        if (target) {
            ChangeUserTarget(user, target);
            return;
        }
        UserOwner* const owner = FindOwner(FindOwnerHolder(), user->GetOwnerKey());
        if (owner) {
            owner->ReleaseUser(user);
        }
        unk10 = nullptr;
    }
}
