// Source exposure: mixed (names from the CrashLogger PDB and the image's run-time type information; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x15797f0 BSParticleShader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSParticleShader_15797f0.h"

// compared: 0x15797f0
BSParticleShader::BSParticleShader() : BSShader(g_BSParticleShaderName)
{
    shaderType = 10;
    g_BSParticleShaderInstance = this;
}
