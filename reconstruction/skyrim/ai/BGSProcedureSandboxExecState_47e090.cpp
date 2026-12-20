// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from pinned-image observations; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x47e090 BGSProcedureSandboxExecState::Func2
#include "BGSProcedureSandboxExecState_47e090.h"

// Stops the active sub-object and clears the actor's target when present.
void BGSProcedureSandboxExecState::Func2(Context47e090* context)
{
    if (unk40) {
        unk40->Stop();
        Target47e090* target = context->actor->target;
        if (target) {
            target->Clear(nullptr);
        }
    }
}
