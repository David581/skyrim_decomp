// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ff5e0 SkyrimScript::ResurrectFunctor::SaveImpl
// Adapted bodies: none
#include "ResurrectFunctor_9ff5e0.h"

namespace SkyrimScript
{
    // Writes the base data and the form ID of the actor (zero when the handle is stale). The actor is
    // looked up even when the base data failed; the result is true only when both writes succeed.
    bool ResurrectFunctor::SaveImpl(BSStorage& a_storage) const
    {
        const bool          baseSaved = DelayFunctor::SaveImpl(a_storage);
        const ActorRefPtr   ref(actor);
        const std::uint32_t formID = ref ? ref->formID : 0;
        return baseSaved && GameScript::WriteFormIDToSave(a_storage, formID);
    }
}
