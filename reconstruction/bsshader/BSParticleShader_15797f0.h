// Source exposure: mixed (names from the CrashLogger PDB and the image's run-time type information; the pinned image listing).
// Code origin: original; the listing and the CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// BSParticleShader: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSShader, NiBoneMatrixSetterI, BSReloadShaderI: GUESS(low); layout of the base the constructor writes; field names invented for the measured offsets
// BSShader::ctor (external, takes the shader name): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiRefObject.h"

class BSParticleShader;
extern const char g_BSParticleShaderName[];
extern BSParticleShader* g_BSParticleShaderInstance;

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI() = default;
};

class BSReloadShaderI
{
public:
    virtual ~BSReloadShaderI() = default;
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    explicit BSShader(const char* a_name);  // external
    virtual ~BSShader();

    std::uint32_t shaderType;  // 0x20
    std::uint8_t unk24[0x6C];
};
static_assert(offsetof(BSShader, shaderType) == 0x20, "BSShader::shaderType");
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class BSParticleShader : public BSShader
{
public:
    BSParticleShader();  // compared: 0x15797f0
};
