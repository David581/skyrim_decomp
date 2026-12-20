// Source exposure: mixed (names from the CrashLogger PDB and the image's run-time type information; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1566460 BSUtilityShader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSUtilityShader_1566460.h"

// compared: 0x1566460
BSUtilityShader::BSUtilityShader() : BSShader(g_BSUtilityShaderName)
{
    shaderType = 8;
    g_BSUtilityShaderInstance = this;
}
