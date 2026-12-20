// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x267360 BGSTalkingActivator::Activate
// Adapted bodies: none
#include "BGSTalkingActivator_267360.h"

// Activated by the player, the activator starts a conversation with the player. It also holds the actor
// an empty handle names (none) until it returns.
bool BGSTalkingActivator::Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t, TESBoundObject*, std::int32_t)
{
    const ActorHandle handle(g_invalidHandle219e55c);
    const ActorRefPtr speaker(handle);
    bool              activated = false;
    if (a_activatorRef && a_activatorRef == g_actor31df300) {
        a_targetRef->SetDialogueWithPlayer(true, false, nullptr);
        activated = true;
    }
    return activated;
}
