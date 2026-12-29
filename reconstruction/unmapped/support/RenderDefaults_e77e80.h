// Source exposure: mixed (the pinned image listing and community declarations and CrashLogger names through GFxRenderConfig_e77db0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RenderDefaults_e77e80: GUESS(low) STANDIN; the class in GFxRenderConfig_e77db0.h only declares the two-argument constructor
// GFxRenderConfig::renderer, GFxRenderConfig::renderFlags, GFxRenderConfig::strokerAAWidth, GFxRenderConfig::maxCurvePixelError, GFxRenderConfig::rendererCapBits, GFxRenderConfig::rendererVtxFmts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxState, StateType, kRenderConfig, GPtr, GRenderer, GFxRenderConfig, RenderFlag: from GFxRenderConfig_e77db0.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GFxRenderConfig_e77db0.h"

class RenderDefaults_e77e80 : public GFxState
{
public:
    RenderDefaults_e77e80();
    ~RenderDefaults_e77e80() override;

    GPtr<GRenderer> renderer;
    float maxCurvePixelError;
    GFxRenderConfig::RenderFlag renderFlags;
    float strokerAAWidth;
    std::uint32_t rendererCapBits;
    std::uint32_t rendererVtxFmts;
};
