// Source exposure: mixed (names from the CrashLogger PDB and the image's run-time type information; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1522440 BSGrassShader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSGrassShader_1522440.h"

// compared: 0x1522440
BSGrassShader::BSGrassShader() : BSShader(g_BSGrassShaderName)
{
    shaderType = 1;
    g_BSGrassShaderInstance = this;
}
