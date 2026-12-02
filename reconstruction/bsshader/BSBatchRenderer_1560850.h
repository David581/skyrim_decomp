// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, BSShader, BSShaderMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// SetupTechnique, RestoreTechnique, Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetActiveShaderTechnique, g_currentShader, g_currentTechnique, g_currentMaterial: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BSShaderMaterial;

class BSShader
{
public:
    virtual ~BSShader();
    virtual void Unk_01();
    virtual bool SetupTechnique(std::uint32_t technique);
    virtual void RestoreTechnique(std::uint32_t technique);
};

class BSBatchRenderer
{
public:
    static bool SetActiveShaderTechnique(std::uint32_t technique, BSShader* shader);
};

extern BSShader* g_currentShader;
extern std::uint32_t g_currentTechnique;
extern BSShaderMaterial* g_currentMaterial;
