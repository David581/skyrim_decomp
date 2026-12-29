// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// AmbientOwner_14ec2f0, SetUniformAmbient, a_color, AmbientColors_14ec2f0, g_ambientColors_14ec2f0, g_shaderState_14ec2f0, unk000, colors, g_identity_14ec2f0, g_opaqueBlack, kNumAxes, kNumDirections, axis, transform: GUESS(low); the owner of the function is unknown
// NiColor, NiColorA, NiPoint3, NiMatrix3, NiTransform, red, green, blue, alpha, x, y, z, entry, rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged bsshader/BSLightingShader_1549550.h
// directionalAmbientTransform, ambientSpecular, characterLightParams, ambientSpecularEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderManagerState_14ec2f0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; BSShaderManager::State, whose first members the merged bsshader/BSLightingShader_1549550.h names
#pragma once

#include <cstddef>
#include <cstdint>

struct NiColor
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

struct NiColorA
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The ambient light from the two directions of one axis.
struct AmbientColors_14ec2f0
{
    NiColor colors[2];  // 00
};
static_assert(sizeof(AmbientColors_14ec2f0) == 0x18, "AmbientColors_14ec2f0 size");

// The state shared by all shaders. Partial view.
struct ShaderManagerState_14ec2f0
{
    std::uint8_t unk000[0xC8];                 // 000
    NiTransform  directionalAmbientTransform;  // 0C8
    NiColorA     ambientSpecular;              // 0FC
    float        characterLightParams[4];      // 10C
    bool         ambientSpecularEnabled;       // 11C
};
static_assert(offsetof(ShaderManagerState_14ec2f0, ambientSpecularEnabled) == 0x11C, "ShaderManagerState_14ec2f0::ambientSpecularEnabled offset");

extern AmbientColors_14ec2f0      g_ambientColors_14ec2f0[3];  // 0x33d3f10
extern ShaderManagerState_14ec2f0 g_shaderState_14ec2f0;       // 0x20d68b0
extern const NiMatrix3            g_identity_14ec2f0;          // 0x331c480
extern const NiColorA             g_opaqueBlack;               // 0x20ceee0

class AmbientOwner_14ec2f0
{
public:
    static void SetUniformAmbient(const NiColor& a_color);  // compared: 0x14ec2f0
};
