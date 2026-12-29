// Source exposure: mixed (the pinned image listing and constants; the included merged headers, labelled there: community declarations, CrashLogger PDB names, run-time type information, sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VolumetricLightingDescriptor_1530f10: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); VolumetricLightingDescriptor, whose merged header bsshader/VolumetricLightingDescriptor_15312d0.h lacks this function and the types of the pointers
// BSComputeShader, BSIStream, bValid, BSGraphics::Renderer, g_renderer3331f40: from bsshader/BSImagespaceShader_1565200.h and its headers; Setting: from bsmain/Setting_69bc90.h; labelled there
// LoadShaders, BSsprintf: GUESS(low); as in the merged units BSShaderManager_14ea2d0.h and bsmain/INISettingCollection_fd0c20.h
// ImageSpaceManager: CRASHLOGGER_PDB(59818@2026.10.24); as in bsshader/ImageSpaceManager.h
// ApplyVolumetricLightingPass, LightEffectCompositePass, applyVolumetricLightingPass, lightEffectCompositePass, applyVolumetricLighting, compositeVolumetricLighting, compositeLensFlare, compositeLensFlareVolumetricLighting, g_imageSpaceManager33d40a0: GUESS(low); as in the merged headers of ImageSpaceManager
// Vec1530d90, g_table1530d90: from unmapped/support/FreeFunction_1530d90.h, labelled there
// Defaults_1530f10, all functions, members, parameters and globals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_69bc90.h"
#include "bsshader/BSImagespaceShader_1565200.h"
#include "unmapped/support/FreeFunction_1530d90.h"

// Four numbers that are set together; what they mean is not established.
struct Defaults_1530f10
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(sizeof(Defaults_1530f10) == 0x10, "Defaults_1530f10 size");

class ApplyVolumetricLightingPass
{
public:
    BSImagespaceShader* applyVolumetricLighting;  // 00
    bool                unk08;                    // 08; guess: the pass is on
};
static_assert(offsetof(ApplyVolumetricLightingPass, unk08) == 0x08, "ApplyVolumetricLightingPass::unk08 offset");

class LightEffectCompositePass
{
public:
    BSImagespaceShader* compositeVolumetricLighting;           // 00
    BSImagespaceShader* compositeLensFlare;                    // 08
    BSImagespaceShader* compositeLensFlareVolumetricLighting;  // 10
    bool                unk18;                                 // 18; guess: the pass is on
};
static_assert(offsetof(LightEffectCompositePass, unk18) == 0x18, "LightEffectCompositePass::unk18 offset");

// RULE-EXCEPTION: R1, partial views of ImageSpaceManager and of two of its passes, with the names of bsshader/ImageSpaceManager.h
// and bsshader/ImageSpaceManager_14eee10.h; those headers define the shader classes again and cannot be included with this one's.
class ImageSpaceManager
{
public:
    std::uint64_t                unk000[46];                   // 000
    ApplyVolumetricLightingPass* applyVolumetricLightingPass;  // 170
    std::uint64_t                unk178;                       // 178
    std::uint64_t                unk180;                       // 180
    std::uint64_t                unk188;                       // 188
    LightEffectCompositePass*    lightEffectCompositePass;     // 190
};
static_assert(offsetof(ImageSpaceManager, applyVolumetricLightingPass) == 0x170, "ImageSpaceManager::applyVolumetricLightingPass offset");
static_assert(offsetof(ImageSpaceManager, lightEffectCompositePass) == 0x190, "ImageSpaceManager::lightEffectCompositePass offset");

extern Defaults_1530f10        g_defaults20d6ef8[6];     // 0x20d6ef8
extern Setting                 g_setting20d6f58;         // 0x20d6f58
extern Setting                 g_setting20d6f70;         // 0x20d6f70
extern Setting                 g_setting20d6f88;         // 0x20d6f88
extern Setting                 g_setting20d6fb8;         // 0x20d6fb8
extern Setting                 g_setting20d6fd0;         // 0x20d6fd0
extern Setting                 g_setting20d6fe8;         // 0x20d6fe8
extern Setting                 g_setting20d7018;         // 0x20d7018
extern Setting                 g_setting20d7030;         // 0x20d7030
extern Setting                 g_setting20d7048;         // 0x20d7048
extern Setting                 g_quality20d70c0;         // 0x20d70c0
extern Setting                 g_enable20d70f0;          // 0x20d70f0
extern Setting                 g_setting20d7108;         // 0x20d7108
extern bool                    g_enabled3435f44;         // 0x3435f44
extern bool                    g_settingsOverridden_3435f45;  // 0x3435f45
extern char                    g_text3435f48[2];         // 0x3435f48
extern ImageSpaceManager*      g_imageSpaceManager33d40a0;  // 0x33d40a0

extern const char kText_1b429f0[];  // 0x1b429f0
extern const char kText_1b42a10[];  // 0x1b42a10
extern const char kText_1b42aa0[];  // 0x1b42aa0
extern const char kText_1b42ac0[];  // 0x1b42ac0
extern const char kText_1b58584[];  // 0x1b58584

int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

struct ConstantGroup_1530f10;

// Guess: makes a buffer for shader constants.
ConstantGroup_1530f10* Function100db20(BSGraphics::Renderer* a_renderer, std::uint32_t a_size, const char* a_name, std::uint32_t a_arg4, std::uint32_t a_arg5);  // callee at 0x100db20

class VolumetricLightingDescriptor_1530f10
{
public:
    // Takes over the settings and loads the compute shaders.
    void LoadShaders(BSIStream* a_stream);  // compared: 0x1530f10

    // Guess: makes the textures of the light grid.
    void Function1532330();                                                 // callee at 0x1532330
    void Function1532730(void* a_texture, ConstantGroup_1530f10* a_group);  // callee at 0x1532730

    float                  unk00[12];  // 00
    Vec1530d90       gridSize;   // 30
    std::uint32_t          unk3C;      // 3C
    void*                  unk40;      // 40
    void*                  unk48;      // 48
    BSComputeShader*       unk50;      // 50
    BSComputeShader*       unk58;      // 58
    void*                  unk60;      // 60
    void*                  unk68;      // 68
    void*                  unk70;      // 70
    ConstantGroup_1530f10* unk78;      // 78
    ConstantGroup_1530f10* unk80;      // 80
};
static_assert(offsetof(VolumetricLightingDescriptor_1530f10, gridSize) == 0x30, "VolumetricLightingDescriptor_1530f10::gridSize offset");
static_assert(offsetof(VolumetricLightingDescriptor_1530f10, unk80) == 0x80, "VolumetricLightingDescriptor_1530f10::unk80 offset");
