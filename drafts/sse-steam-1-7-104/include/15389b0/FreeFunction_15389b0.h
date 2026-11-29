// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing; shadow classes come from ShadowSceneNode_E6.h
// SPDX-License-Identifier: CC0-1.0
// CalculateActiveShadowCasterLights, SetupFocusShadowAccumulators, SetupFocusShadowMaps, GetShadowCasterLightByIndex, EnableLight, SetShadowCasterLightArrayEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// g_*, Function153b0e0, shadow selector globals: GUESS(low); shapes measured from the listing
#pragma once

#include "ShadowSceneNode_E6.h"

// Function153b0e0: GUESS(low); the light-side step run after a light is accumulated when it owns lens flare data
void Function153b0e0(BSLight* a_light);

extern bool g_focusEnabled;
extern std::uint32_t g_focusMode;
extern bool g_interiorShadows;
extern std::uint32_t g_shadowCasterCount;
extern std::uint32_t g_shadowMaskCounter;
extern std::uint32_t g_shadowMask;
extern std::uint32_t g_shadowLightTotal;
extern bool g_focusLatch;
extern BSShadowLight* g_focusLight;
extern BSCullingProcess** g_activeCullingProcess;
extern std::uint32_t g_scaleToDisplay;
extern float g_displayScaleX;
extern float g_displayScaleY;
extern std::uint32_t g_screenWidth;
extern std::uint32_t g_screenHeight;

void CalculateActiveShadowCasterLights();
