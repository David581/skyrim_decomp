// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none
// NiRefObject, NiBoneMatrixSetterI, BSReloadShaderI, BSShader, BSBloodSplatterShader, BSShader::shaderType, NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiBoneMatrixSetterI, BSReloadShaderI, BSShader, NiColorA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSBloodSplatterShader::BSBloodSplatterShader, g_bloodSplatterColor, g_bloodSplatterShader: GUESS(low)
// PDB note: the CrashLogger name for 0x152db90 is TESImagespaceManager::BloodSplatterShader_1412d8ac0; the body builds a BSShader named BloodSplatter.
#pragma once

#include <cstddef>
#include <cstdint>

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    std::uint8_t unk08[0x8];
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();
};
static_assert(sizeof(NiBoneMatrixSetterI) == 0x8, "NiBoneMatrixSetterI size");

class BSReloadShaderI
{
public:
    virtual void ReloadShaders(void* a_stream);
};
static_assert(sizeof(BSReloadShaderI) == 0x8, "BSReloadShaderI size");

class BSShader :
    public NiRefObject,
    public NiBoneMatrixSetterI,
    public BSReloadShaderI
{
public:
    BSShader(const char* a_name);
    ~BSShader() override;

    std::int32_t shaderType;  // 20
    std::uint8_t unk24[0x6C];
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class BSBloodSplatterShader : public BSShader
{
public:
    BSBloodSplatterShader();  // compared: 0x152db90
    ~BSBloodSplatterShader() override;
};

extern NiColorA g_bloodSplatterColor;
extern BSBloodSplatterShader* g_bloodSplatterShader;
