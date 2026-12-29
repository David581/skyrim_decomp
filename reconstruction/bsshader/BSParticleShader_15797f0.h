// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through BSShader_1578980.h; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only; the base class now comes from the shared BSShader_1578980.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShader: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSShader::SetupTechnique, BSShader::RestoreTechnique, BSShader::SetupGeometry, BSShader::RestoreGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the functions of the base class that this one replaces
// g_BSParticleShaderName, g_BSParticleShaderInstance: GUESS(low)
#pragma once

#include <cstdint>

#include "BSShader_1578980.h"

class BSParticleShader : public BSShader
{
public:
    BSParticleShader();  // compared: 0x15797f0
    ~BSParticleShader() override;  // 00
    bool SetupTechnique(std::uint32_t a_technique) override;                                  // 02
    void RestoreTechnique(std::uint32_t a_technique) override;                                // 03
    void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) override;          // 06
    void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) override;  // 07
};
static_assert(sizeof(BSParticleShader) == 0x90, "the size its deleting destructor passes to the delete");

extern const char g_BSParticleShaderName[];         // the shader file name the base class loads
extern BSParticleShader* g_BSParticleShaderInstance;  // the one object of this class, at 0x3698c10
