// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45e2b0 BGSProcedureAcquireExecState::RecycleChildren
// Adapted bodies: none
#include "BGSProcedureAcquireExecState_45e2b0.h"

void BGSProcedureAcquireExecState::RecycleChildren()
{
    BGSProcedureExecState* const child = childExecState;
    field18 = nullptr;
    if (child != nullptr) {
        const std::uint64_t type = child->GetType();
        BGSProcedureExecStateFactory* const factory = GetProcedureExecStateManager()->GetFactory(type);
        if (factory != nullptr) {
            factory->RecycleExecState(child);
        }
    }
    childExecState = nullptr;
}
