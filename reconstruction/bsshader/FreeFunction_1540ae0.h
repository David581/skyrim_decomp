// Source exposure: mixed (pinned image, project headers with community and CrashLogger PDB names and CommonLibSSE-NG ImageSpaceManager.h).
// Code origin: original reconstruction using the pinned image and project headers at 808ade0ef1e6. The singleton name follows the community declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ImageSpaceManager, ImageSpaceManager::GetSingleton, ImageSpaceManager::unk178: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceManager_1540ae0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); ImageSpaceManager with a unit suffix to distinguish this partial view.
// singleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer in ImageSpaceManager::GetSingleton (RE/I/ImageSpaceManager.h).
// The same global is called g_imageSpaceManager33d40a0 in VolumetricLightingDescriptor_1530f10.h at 808ade0ef1e6.
// BSImagespaceShader::Render, RenderTargetManager_1540fc0::SetRenderTarget_10155b0: CRASHLOGGER_PDB(59818@2026.10.24); from BSImagespaceShader_1565090.h and ShaderTargetPass_1540fc0.h
// CompositeColor1540ae0, CompositePass1540ae0, LightingPass1540ae0, FlarePass1540ae0, LightingConfig1540ae0, CompositeShader1540ae0: STANDIN GUESS(low); from the shader selections, blend call and pass layouts in ImageSpaceManager_14eee10.h
// LightingConstants1540ae0, FlareConstants1540ae0, CombinedConstants1540ae0: STANDIN GUESS(low); each setter uploads one block
// a_constants, constants: GUESS(low); each block holds the blended color
// applyVolumetricLightingPass, imageBasedLensFlarePass, blur, downsample, downsampleIgnoreBrightest, downsampleCS, downsampleIgnoreBrightestCS, iblensFlares: GUESS(low); pass layouts from ImageSpaceManager.h and ImageSpaceManager_14eee10.h
// Function1540ae0, GetLightingConfig, SetLighting, SetFlare, SetCombined, g_enabled3435f44, lighting, flare, combined, enabled, shader: GUESS(low); from the selected pass and the enable flag in VolumetricLightingDescriptor_1530f10.h
// red, green, blue, alpha, blend, color: GUESS(low); the first three channels go to BlendTowardTarget, the fourth stays at one
// a_pass, a_source, a_target, index: GUESS(low); shader owner and render targets as in ShaderTargetPass_1540fc0.h, source unused
// ImageSpace: GUESS(low); scopes the manager pointer.
// frameLow, unk14, unk00: GUESS(low); the low bit selects a target, unknown ranges named by offset
#pragma once

#include "ShaderTargetPass_1540fc0.h"
#include "unmapped/support/FreeFunction_1530dd0.h"

struct CompositeColor1540ae0
{
    float red;
    float green;
    float blue;
    float alpha;
};

// Rendering_158b0e0.cpp, Rendering_158b1b0.cpp and Rendering_158b280.cpp each
// copy 16 bytes from a const void*. The block types below are inferred from this caller.
struct LightingConstants1540ae0
{
    CompositeColor1540ae0 color;
};
static_assert(sizeof(LightingConstants1540ae0) == 0x10, "Lighting constants size");

struct FlareConstants1540ae0
{
    CompositeColor1540ae0 color;
};
static_assert(sizeof(FlareConstants1540ae0) == 0x10, "Flare constants size");

struct CombinedConstants1540ae0
{
    CompositeColor1540ae0 color;
};
static_assert(sizeof(CombinedConstants1540ae0) == 0x10, "Combined constants size");

struct LightingConfig1540ae0
{
    BlendTarget blend;
    std::uint8_t unk14[0x74];
    // Only the low byte of the word called unk88 in VolumetricLightingDescriptor_1530b50.h is used here.
    std::uint8_t frameLow;
};
static_assert(offsetof(LightingConfig1540ae0, frameLow) == 0x88, "frame offset");

struct LightingPass1540ae0
{
    BSImagespaceShader* shader;
    bool enabled;
};

struct FlarePass1540ae0
{
    BSImagespaceShader* blur;
    BSImagespaceShader* downsample;
    BSImagespaceShader* downsampleIgnoreBrightest;
    BSImagespaceShader* downsampleCS;
    BSImagespaceShader* downsampleIgnoreBrightestCS;
    BSImagespaceShader* iblensFlares;
    bool enabled;
};
static_assert(offsetof(FlarePass1540ae0, enabled) == 0x30, "flare enable offset");

// The ImageSpaceManager in BSImagespaceShader_1565090.h leaves both pass pointers inside unrecovered50.
struct ImageSpaceManager_1540ae0
{
    std::uint8_t unk00[0x170];
    LightingPass1540ae0* applyVolumetricLightingPass;
    std::uint64_t unk178;
    FlarePass1540ae0* imageBasedLensFlarePass;
};
static_assert(offsetof(ImageSpaceManager_1540ae0, applyVolumetricLightingPass) == 0x170, "lighting offset");
static_assert(offsetof(ImageSpaceManager_1540ae0, imageBasedLensFlarePass) == 0x180, "flare offset");

struct CompositeShader1540ae0 : BSImagespaceShader
{
    void SetLighting(const LightingConstants1540ae0* a_constants);  // callee at 0x158b0e0
    void SetFlare(const FlareConstants1540ae0* a_constants);        // callee at 0x158b1b0
    void SetCombined(const CombinedConstants1540ae0* a_constants);  // callee at 0x158b280
};

struct CompositePass1540ae0
{
    CompositeShader1540ae0* lighting;
    CompositeShader1540ae0* flare;
    CompositeShader1540ae0* combined;
};

namespace ImageSpace
{
    extern ImageSpaceManager_1540ae0* singleton;  // 0x33d40a0
}

extern bool g_enabled3435f44;
LightingConfig1540ae0* GetLightingConfig();  // callee at 0x1530c50
std::int32_t Function1540ae0(CompositePass1540ae0* a_pass, std::int32_t a_source, std::int32_t a_target);
