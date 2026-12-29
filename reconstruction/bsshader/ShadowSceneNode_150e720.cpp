// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included ShadowSceneNode_Pool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x150e720 ShadowSceneNode_150e720::Function150e720
// CI hash: 0x150e720 ?Function150e720@ShadowSceneNode_150e720@@QEAAXPEAVBSLight@@@Z
#include "ShadowSceneNode_150e720.h"

// Moves the record of a light to where the light is now and enables it. A hidden light only loses its geometry.
void ShadowSceneNode_150e720::Function150e720(BSLight* a_light)
{
    if (a_light->unk44 && a_light->unk46) {
        if (a_light->light->flags & kHidden) {
            a_light->ClearGeometryList();
        } else if (a_light->frustumCull != kNotInFrustum) {
            MoveLight(a_light, a_light->light->boundCenter);
            EnableLight(a_light);
        }
    }
}
