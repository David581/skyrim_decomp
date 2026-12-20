// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x15520e0 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// BSSkyShader: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSkyShader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyColor4, BSShader, SkyBase10, SkyBase18, g_skyShaderName, g_skyShader,
// g_skyDefaultColor, g_skyColor0, g_skyColor1, g_skyColor2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SkyColor4
{
    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(SkyColor4) == 0x10, "SkyColor4 size");

class BSSkyShader;

extern const char g_skyShaderName[];      // external
extern BSSkyShader* g_skyShader;          // external
extern const SkyColor4 g_skyDefaultColor; // external
extern SkyColor4 g_skyColor0;             // external
extern SkyColor4 g_skyColor1;             // external
extern SkyColor4 g_skyColor2;             // external

class BSShader
{
public:
    explicit BSShader(const char* a_name);  // external
    virtual ~BSShader();  // 00

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(BSShader) == 0x10, "BSShader size");

class SkyBase10
{
public:
    virtual ~SkyBase10();  // 00
};
static_assert(sizeof(SkyBase10) == 0x8, "SkyBase10 size");

class SkyBase18
{
public:
    virtual ~SkyBase18();  // 00
};
static_assert(sizeof(SkyBase18) == 0x8, "SkyBase18 size");

class BSSkyShader : public BSShader, public SkyBase10, public SkyBase18
{
public:
    BSSkyShader();  // compared: 0x15520e0

    std::uint32_t shaderType;  // 20
};
static_assert(offsetof(BSSkyShader, shaderType) == 0x20, "shaderType offset");
