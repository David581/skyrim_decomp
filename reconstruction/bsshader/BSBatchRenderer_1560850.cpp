// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, BSShader, BSShaderMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// SetupTechnique, RestoreTechnique, Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetActiveShaderTechnique, g_currentShader, g_currentTechnique, g_currentMaterial: GUESS(low) STANDIN
// 0x1560850 BSBatchRenderer::SetActiveShaderTechnique
// CI hash: 0x1560850 ?SetActiveShaderTechnique@BSBatchRenderer@@SA_NIPEAVBSShader@@@Z
#include "BSBatchRenderer_1560850.h"

// Restore any previously active shader technique and install a new shader and technique.
bool BSBatchRenderer::SetActiveShaderTechnique(std::uint32_t technique, BSShader* shader)
{
    if (g_currentShader) {
        g_currentShader->RestoreTechnique(g_currentTechnique);
    }
    g_currentShader = nullptr;
    g_currentTechnique = 0;
    g_currentMaterial = nullptr;

    const bool ok = shader->SetupTechnique(technique);
    if (!ok) {
        technique = 0;
        shader = nullptr;
    }
    g_currentShader = shader;
    g_currentTechnique = technique;
    return ok;
}
