// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through BSShader_1578980.h; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x154d080 BSWaterShader::BSWaterShader
// CI hash: 0x154d080 ??0BSWaterShader@@QEAA@XZ
#include "BSWaterShader_154d080.h"

// Loads the shader file, sets the shader type number and records the object as the one instance.
BSWaterShader::BSWaterShader() : BSShader(g_BSWaterShaderName)
{
    shaderType = 3;
    g_BSWaterShaderInstance = this;
}
