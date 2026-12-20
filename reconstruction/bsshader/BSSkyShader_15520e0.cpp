// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x15520e0 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x15520e0 BSSkyShader::ctor
// Adapted bodies: none
#include "BSSkyShader_15520e0.h"

BSSkyShader::BSSkyShader()
    : BSShader(g_skyShaderName),
      SkyBase10(),
      SkyBase18(),
      shaderType(2)
{
    g_skyShader = this;
    g_skyColor0 = g_skyDefaultColor;
    g_skyColor1 = g_skyDefaultColor;
    g_skyColor2 = g_skyDefaultColor;
}
