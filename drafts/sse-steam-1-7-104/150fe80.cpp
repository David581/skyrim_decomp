// Near miss: 3.53% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations, BSTArray and NiPointer shapes after the sibling
// Adapted bodies: none
// 0x150fe80 ShadowSceneNode_SetShadowCasterLightArrayEntry
#include <intrin.h>
#include "include/150fe80/ShadowSceneNode_R5Queue.h"

// ShadowSceneNode_SetShadowCasterLightArrayEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// Every other occupied caster slot in the range is released and takes the given light.
void ShadowSceneNode_SetShadowCasterLightArrayEntry(ShadowSceneNode* a_node, BSShadowLight* a_light, std::uint32_t a_start, std::uint32_t a_count)
{
    BSTArray<BSShadowLight*>& casters = a_node->shadowCasterLights;
    std::uint32_t end = a_start + a_count;
    for (std::uint32_t i = a_start; i < end; ++i) {
        BSShadowLight* entry = casters[i];
        if (entry && entry != a_light) {
            entry->shadowmapIndex = 0xFF;
            casters[i] = a_light;
        }
    }
}
