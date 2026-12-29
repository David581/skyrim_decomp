// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and community declarations through hkbRagdollSceneModifier_afea70.h).
// Code origin: written from the pinned image listing; the shape of Modify follows unmapped/support/hkbRagdollSceneModifier_afea70.cpp (0xafea70, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// Recipe reason: the test of the time step has no separate path for unordered values, as in the merged 0xafea70.
// 0xafec40 hkbCharacterControllerSceneModifier::Modify
// CI hash: 0xafec40 ?Modify@hkbCharacterControllerSceneModifier@@UEAAXAEAUCharacterScene@@M@Z
// Adapted bodies: hkbCharacterControllerSceneModifier::Modify and CharacterMap::Next, from hkbRagdollSceneModifier::Modify and RagdollScene::Next of unmapped/support/hkbRagdollSceneModifier_afea70 (CC0-1.0).
#include "hkbCharacterControllerSceneModifier_afec40.h"

// Calls the driver of every character that has one, steps the world, then calls the drivers again. The step is left out only
// when stepOnlyOnDemand is set and no driver asked for it. Nothing happens without a world or a positive time step.
void hkbCharacterControllerSceneModifier::Modify(CharacterScene& a_scene, float a_timestep)
{
    if (!world || a_timestep <= 0.0f) {
        return;
    }
    bool needsStep = false;
    for (std::intptr_t it = a_scene.characters.Next(0); static_cast<int>(it) <= a_scene.characters.mask; it = a_scene.characters.Next(static_cast<int>(it) + 1)) {
        hkbCharacter* const    actor = a_scene.characters.entries[static_cast<int>(it)].key;
        const ActorPose* const pose = a_scene.characters.entries[static_cast<int>(it)].value;
        if (auto* const driver = static_cast<CharacterControllerDriver*>(actor->characterControllerDriver._ptr)) {
            driver->Prepare(a_timestep, pose->skeleton, pose->poses);
            needsStep |= driver->NeedsStep();
        }
    }
    if (needsStep || !stepOnlyOnDemand) {
        if (!stepper) {
            world->Step(a_timestep);
        } else {
            stepper->Step(world, a_timestep);
        }
        a_scene.isStepped = true;
    }
    for (std::intptr_t it = a_scene.characters.Next(0); static_cast<int>(it) <= a_scene.characters.mask; it = a_scene.characters.Next(static_cast<int>(it) + 1)) {
        hkbCharacter* const    actor = a_scene.characters.entries[static_cast<int>(it)].key;
        const ActorPose* const pose = a_scene.characters.entries[static_cast<int>(it)].value;
        if (auto* const driver = static_cast<CharacterControllerDriver*>(actor->characterControllerDriver._ptr)) {
            driver->Finish(a_timestep, pose->skeleton, pose->poses);
        }
    }
}
