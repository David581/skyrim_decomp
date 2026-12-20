// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6656f0 SceneGraph::sub_1405C00C0
// Adapted bodies: none
#include "SceneGraph.h"

// Sets the custom far clip distance and enables the custom far distance flag.
void SceneGraph::sub_1405C00C0(float a_value)
{
    customFarDistance = a_value;
    useCustomFar = true;
}
