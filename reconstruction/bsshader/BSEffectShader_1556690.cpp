// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through BSShader_1578980.h; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1556690 BSEffectShader::BSEffectShader
// CI hash: 0x1556690 ??0BSEffectShader@@QEAA@XZ
#include "BSEffectShader_1556690.h"

// Loads the shader file, sets the shader type number and records the object as the one instance.
BSEffectShader::BSEffectShader() : BSShader(g_BSEffectShaderName)
{
    shaderType = 7;
    g_BSEffectShaderInstance = this;
}
