// Source exposure: mixed (community declarations and sibling names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x150ffa0 ShadowSceneNode_150ffa0::HasShadowCasterLight
// CI hash: 0x150ffa0 ?HasShadowCasterLight@ShadowSceneNode_150ffa0@@QEAA_NPEBVNiLight@@@Z
// Adapted bodies: none
#include "ShadowSceneNode_150ffa0.h"

// Tells whether one of the lights that cast shadows belongs to the given light of the scene.
bool ShadowSceneNode_150ffa0::HasShadowCasterLight(const NiLight* a_sceneLight)
{
    bool found = false;
    for (std::uint32_t i = 0; i < shadowCasterLights.iSize; ++i) {
        const BSShadowLight* const shadowLight = shadowCasterLights[i];
        if (shadowLight && shadowLight->light == a_sceneLight) {
            found = true;
            break;
        }
    }
    return found;
}
