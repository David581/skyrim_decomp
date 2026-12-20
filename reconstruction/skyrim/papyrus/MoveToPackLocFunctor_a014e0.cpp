// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa014e0 SkyrimScript::MoveToPackLocFunctor::SaveImpl
// Adapted bodies: none
#include "MoveToPackLocFunctor_a014e0.h"

namespace SkyrimScript
{
    // Writes the base data, then the form ID of the actor (zero when the handle is stale).
    bool MoveToPackLocFunctor::SaveImpl(BSStorage& a_storage) const
    {
        bool result = DelayFunctor::SaveImpl(a_storage);
        if (result) {
            const ActorRefPtr   ref(actor);
            const std::uint32_t formID = ref ? ref->formID : 0;
            result = GameScript::WriteFormIDToSave(a_storage, formID);
        }
        return result;
    }
}
