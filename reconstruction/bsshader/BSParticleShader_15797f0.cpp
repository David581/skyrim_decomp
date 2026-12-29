// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through BSShader_1578980.h; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x15797f0 BSParticleShader::BSParticleShader
// CI hash: 0x15797f0 ??0BSParticleShader@@QEAA@XZ
#include "BSParticleShader_15797f0.h"

// Loads the shader file, sets the shader type number and records the object as the one instance.
BSParticleShader::BSParticleShader() : BSShader(g_BSParticleShaderName)
{
    shaderType = 10;
    g_BSParticleShaderInstance = this;
}
