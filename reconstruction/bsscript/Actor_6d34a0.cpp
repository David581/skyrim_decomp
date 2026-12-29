// Source exposure: mixed (the pinned image listing; community declarations; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d34a0 Actor::MountActor
// Adapted bodies: none
#include "Actor_6d34a0.h"

// The allocation context of the objects of an interaction.
constexpr std::uint32_t kInteractionContext = 0x68;

// A forced mount goes on with the interaction the rider already has. A mount that fails, or that is already
// ridden, clears a flag of both actors and stops their deferred kill.
bool Actor::MountActor(Actor* a_mount, bool a_force)
{
    bool result = false;
    if (a_mount) {
        bool ridden;
        {
            BSTSmartPointer<RefrInteraction> interaction;
            if (!a_force && a_mount->IsBeingRidden()) {
                result = true;
            }
            // Kept apart, because the result changes once the mounting starts.
            ridden = result;
            if (!ridden) {
                AutoMemContext context(kInteractionContext);
                if (!a_force) {
                    interaction = new MountInteraction(this, a_mount);
                } else {
                    GetMountInteraction(interaction);
                }
                result = StartInteraction78ca60(this, interaction, a_force);
            }
        }
        if (result && !ridden) {
            return result;
        }
    }
    Function686420(false);
    // NOTE: original: the call is made without a mount too, on a null pointer.
    a_mount->Function686420(false);
    return result;
}
