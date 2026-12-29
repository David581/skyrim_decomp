// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included ShadowSceneNode_Pool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShadowSceneNode_150e720: STANDIN GUESS(low); ShadowSceneNode with this method, which the merged header does not declare. The class follows from the call of EnableLight on the same object
// Function150e720, MoveLight, kNotInFrustum, kHidden, a_light, a_position: GUESS(low)
// ShadowSceneNode, BSLight, NiLight: from ShadowSceneNode_Pool.h, labelled there
#pragma once

#include <cstdint>

#include "ShadowSceneNode_Pool.h"

class ShadowSceneNode_150e720 : public ShadowSceneNode
{
public:
    // guess: a light that no frustum contains has this value in frustumCull
    static constexpr std::uint32_t kNotInFrustum = 0xFF;
    // guess: the flag of a scene object that is not drawn
    static constexpr std::uint32_t kHidden = 1;

    void Function150e720(BSLight* a_light);  // compared: 0x150e720

    // Puts the record of a light at a place in the world.
    static void MoveLight(BSLight* a_light, const NiPoint3& a_position)
    {
        const float x = a_position.x;
        const float y = a_position.y;
        const float z = a_position.z;
        a_light->position.x = x;
        a_light->position.y = y;
        a_light->position.z = z;
    }
};
