// Source exposure: mixed (pinned-image observations; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45f430 BGSProcedureActivateExecState::Process
// Adapted bodies: none
#include "BGSProcedureActivateExecState_45f430.h"

// Picks the handler from the owner's state when the activation target is ready, otherwise aborts.
void BGSProcedureActivateExecState::Process(BGSProcessContext& a_context)
{
    if (unk08 && unk10 && unk18 && unk18->CanActivate()) {
        std::int32_t state = GetOwnerState(a_context.GetOwnerHandle());
        if (state >= 0) {
            if (state > 1) {
                if (state <= 3) {
                    ProcessFar(a_context);
                }
            } else {
                ProcessNear(a_context);
            }
        }
    } else {
        AbortProcess(a_context);
    }
}
