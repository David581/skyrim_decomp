// Source exposure: mixed (names from the CrashLogger PDB and the image's run-time type information; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x154d080 BSWaterShader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSWaterShader_154d080.h"

// compared: 0x154d080
BSWaterShader::BSWaterShader() : BSShader(g_BSWaterShaderName)
{
    shaderType = 3;
    g_BSWaterShaderInstance = this;
}
