// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through BSShader_1578980.h; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1566460 BSUtilityShader::BSUtilityShader
// CI hash: 0x1566460 ??0BSUtilityShader@@QEAA@XZ
#include "BSUtilityShader_1566460.h"

// Loads the shader file, sets the shader type number and records the object as the one instance.
BSUtilityShader::BSUtilityShader() : BSShader(g_BSUtilityShaderName)
{
    shaderType = 8;
    g_BSUtilityShaderInstance = this;
}
