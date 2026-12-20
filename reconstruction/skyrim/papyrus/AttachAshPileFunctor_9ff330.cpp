// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9ff330 SkyrimScript::AttachAshPileFunctor::SaveImpl
// Adapted bodies: none
#include "AttachAshPileFunctor_9ff330.h"

namespace SkyrimScript
{
    // Writes the base data, then the form IDs of the actor (zero when the handle is stale) and of the
    // ash pile form (zero when there is none). The result is true only when every write succeeds.
    bool AttachAshPileFunctor::SaveImpl(BSStorage& a_storage) const
    {
        const bool          baseSaved = DelayFunctor::SaveImpl(a_storage);
        const ActorRefPtr   ref(actor);
        std::uint32_t       actorID = 0;
        if (ref) {
            actorID = ref->formID;
        }
        const bool          actorSaved = baseSaved && GameScript::WriteFormIDToSave(a_storage, actorID);
        const std::uint32_t formID = ashPileForm ? ashPileForm->formID : 0;
        return actorSaved && GameScript::WriteFormIDToSave(a_storage, formID);
    }
}
