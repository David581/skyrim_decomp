// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xfa0d30 NiPSysModifierCtlr::InterpTargetIsCorrectType
// Adapted bodies: none
#include "NiPSysModifierCtlr_fa0d30.h"

// Accepts a particle system target that holds a modifier named like this controller's modifier.
bool NiPSysModifierCtlr::InterpTargetIsCorrectType(NiObjectNET* a_target) const
{
    if (a_target) {
        for (auto* rtti = a_target->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == &NiRTTI_NiParticleSystem) {
                if (modifierName.empty() || !target) {
                    return false;
                }
                auto* system = static_cast<NiParticleSystem*>(a_target);
                for (auto* item = system->modifierList.head; item;) {
                    NiPSysModifier* const& modifier = item->element;
                    item = item->next;
                    if (modifier && modifier->name == modifierName) {
                        return true;
                    }
                }
                return false;
            }
        }
    }
    return false;
}
