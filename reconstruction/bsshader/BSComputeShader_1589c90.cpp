// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing, except the inline NiRefObject destructor in the header, which is treated as adapted; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1589c90 BSComputeShader::~BSComputeShader
// CI hash: 0x1589c90 ??1BSComputeShader@@UEAA@XZ
#include "BSComputeShader_1589c90.h"

// Gives back what it holds, then destroys the member at 0x28, then hands over to NiRefObject and BSReloadShaderI.
BSComputeShader::~BSComputeShader()
{
    if (unk18) {
        unk18->Release();
    }
}
