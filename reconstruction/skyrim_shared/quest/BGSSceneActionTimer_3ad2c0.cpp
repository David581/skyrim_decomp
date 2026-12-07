// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ad2c0 BGSSceneActionTimer::Function3ad2c0
// Adapted bodies: none
#include "BGSSceneActionTimer_3ad2c0.h"

void BGSSceneActionTimer::Function3ad2c0(std::uint32_t a_sceneId, std::uint32_t a_actionId)
{
    SceneRecord3ad2c0* scene = LookupScene1e5860(a_sceneId);
    if (scene) {
        BGSSceneAction3ad2c0* action = scene->FindAction(a_actionId);
        if (action) {
            action->completed = 1;
        }
    }
}
