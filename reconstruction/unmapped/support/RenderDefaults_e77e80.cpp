// Source exposure: mixed (the pinned image listing and community declarations and CrashLogger names through GFxRenderConfig_e77db0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe77e80 RenderDefaults_e77e80::RenderDefaults_e77e80
// CI hash: 0xe77e80 ??0RenderDefaults_e77e80@@QEAA@XZ
// Adapted bodies: none
#include "RenderDefaults_e77e80.h"

// Start with no renderer, the default curve and stroke settings, and no known capabilities.
RenderDefaults_e77e80::RenderDefaults_e77e80()
    : GFxState(StateType::kRenderConfig),
      maxCurvePixelError(1.0f),
      renderFlags(GFxRenderConfig::RenderFlag::kNone),
      strokerAAWidth(1.2f),
      rendererCapBits(0),
      rendererVtxFmts(0)
{
}
