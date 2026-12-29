// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf9e620 NiMeshParticleSystem::UpdateDownwardPass
// CI hash: 0xf9e620 ?UpdateDownwardPass@NiMeshParticleSystem@@UEAAXAEAUNiUpdateData@@I@Z
// Adapted bodies: none
#include "NiMeshParticleSystem_f9e620.h"

// Runs the downward update pass for a mesh particle system, deferring particle update controllers until after world data.
void NiMeshParticleSystem::UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t)
{
    if (TestBit(a_data.flags, 1)) {
        a_data.flags |= kNiUpdateDeferred;
        return;
    }

    NiTimeController* deferredUpdate = nullptr;
    if ((a_data.flags & kNiUpdateControllers) != 0) {
        if (shaderProperty != nullptr && shaderProperty->controllers != nullptr) {
            shaderProperty->UpdateObjectControllers(a_data);
        }
        if (alphaProperty != nullptr && alphaProperty->controllers != nullptr) {
            alphaProperty->UpdateObjectControllers(a_data);
        }

        for (NiTimeController* ctrl = controllers; ctrl != nullptr; ctrl = ctrl->next) {
            if (IsUpdateCtlr(&g_updateCtlrRTTI, ctrl)) {
                deferredUpdate = ctrl;
            } else {
                ctrl->Update(a_data);
            }
        }

        UpdateWorldData(&a_data);
        if (deferredUpdate != nullptr) {
            deferredUpdate->Update(a_data);
        }
    } else {
        UpdateWorldData(&a_data);
    }

    UpdateWorldBound();
    time = a_data.time;
    updateControllers = (a_data.flags & kNiUpdateControllers) != 0;
}
