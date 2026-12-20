// Source exposure: mixed (names from the CrashLogger PDB and the image's run-time type information; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1556690 BSEffectShader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSEffectShader_1556690.h"

// compared: 0x1556690
BSEffectShader::BSEffectShader() : BSShader(g_BSEffectShaderName)
{
    shaderType = 7;
    g_BSEffectShaderInstance = this;
}
