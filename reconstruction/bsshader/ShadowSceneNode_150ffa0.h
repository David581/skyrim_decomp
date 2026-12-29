// Source exposure: mixed (community declarations and sibling names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShadowSceneNode_150ffa0, HasShadowCasterLight: GUESS(low) STANDIN; the class and its members come from bsshader/ShadowSceneNode.h, labelled there
// a_sceneLight, found, i, shadowLight: GUESS(low)
#pragma once

#include "ShadowSceneNode.h"

// The merged ShadowSceneNode lacks this function.
class ShadowSceneNode_150ffa0 : public ShadowSceneNode
{
public:
    bool HasShadowCasterLight(const NiLight* a_sceneLight);  // compared: 0x150ffa0
};
