// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community-headers).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImagespaceManager, TESImagespaceManager::PostProcessing, ImageSpaceEffect, RenderTargetManager, RendererShadowState, BSGraphics::Renderer, effects, usesLDR, unk211: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffect::IsActive, ImageSpaceEffect::unk88, NiTPrimitiveArray, BSGraphics::Renderer::UpdateViewPort: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, data, unk00, unk04, unk08, unk18, unk19, unk1C, unk20, unk30, unk3C, unk40, unk44, unk48, unk4C, unk60, unk64, unk1F0, unk1F8, unk200, unk212, unk218, PostProcessInfo14edbf0, DynamicResUpsampler14edbf0, SetRenderTarget, SetClearColors, Clear, RenderEffect, Function1544da0, UpsampleDynamicResolution, updateFlags, blendModeExtra, g_postEnabled, g_upsampleFlag, g_dynamicResScaleX, g_dynamicResScaleY, g_copyFlag, g_imageSpaceManager, g_clearState, g_renderTargetManager, g_shadowState, g_renderer, g_defaultTarget: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct NiTPrimitiveArray
{
    T operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    std::uint8_t unk00[0x08];  // 00
    T* data;                   // 08
};
static_assert(offsetof(NiTPrimitiveArray<void*>, data) == 0x08, "NiTPrimitiveArray::data offset");

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual bool IsActive();  // 06 (+0x30)

    std::uint8_t unk08[0x80];  // 08
    bool unk88;                // 88
};
static_assert(offsetof(ImageSpaceEffect, unk88) == 0x88, "ImageSpaceEffect::unk88 offset");

struct PostProcessInfo14edbf0
{
    std::uint8_t unk00[0x18];  // 00
    bool unk18;                // 18
    std::uint8_t unk19[0x17];  // 19
    std::int32_t unk30;        // 30

    void Function1544da0(std::int32_t a_src, std::int32_t a_dst);  // callee at 0x1544da0
};
static_assert(offsetof(PostProcessInfo14edbf0, unk18) == 0x18, "PostProcessInfo14edbf0::unk18 offset");
static_assert(offsetof(PostProcessInfo14edbf0, unk30) == 0x30, "PostProcessInfo14edbf0::unk30 offset");

struct DynamicResUpsampler14edbf0
{
    std::uint8_t unk00[0x08];  // 00
    bool unk08;                // 08

    void UpsampleDynamicResolution(std::int32_t a_src, std::int32_t a_dst, bool a_flag);  // callee at 0x1546520
};
static_assert(offsetof(DynamicResUpsampler14edbf0, unk08) == 0x08, "DynamicResUpsampler14edbf0::unk08 offset");

struct RenderTargetManager
{
    void SetRenderTarget(std::int32_t a_target, std::int32_t a_arg2, std::int32_t a_arg3);  // callee at 0x1015730
};

namespace BSGraphics
{
    struct Renderer
    {
        void SetClearColors(float a_r, float a_g, float a_b, float a_a);                  // callee at 0x100a3f0
        void Clear(std::int32_t a_flags);                                                 // callee at 0x100a050
        void UpdateViewPort(std::int32_t a_arg1, std::int32_t a_arg2, bool a_arg3);       // callee at 0x1009960
    };
}

struct RendererShadowState
{
    std::uint32_t updateFlags;     // 00
    std::uint8_t unk04[0x14];      // 04
    std::uint32_t unk18;           // 18
    std::uint8_t unk1C[0x24];      // 1C
    std::int32_t unk40;            // 40
    std::int32_t unk44;            // 44
    std::int32_t unk48;            // 48
    std::uint8_t unk4C[0x64];      // 4C
    std::uint32_t blendModeExtra;  // B0
};
static_assert(offsetof(RendererShadowState, unk18) == 0x18, "RendererShadowState::unk18 offset");
static_assert(offsetof(RendererShadowState, unk40) == 0x40, "RendererShadowState::unk40 offset");
static_assert(offsetof(RendererShadowState, unk48) == 0x48, "RendererShadowState::unk48 offset");
static_assert(offsetof(RendererShadowState, blendModeExtra) == 0xB0, "RendererShadowState::blendModeExtra offset");

class TESImagespaceManager
{
public:
    void RenderEffect(std::int32_t a_effect, std::int32_t a_src, std::int32_t a_dst, void* a_param);  // callee at 0x14ee060
    void PostProcessing(std::int32_t a_sourceTarget, std::int32_t a_destTarget);                      // compared: 0x14edbf0

    std::uint8_t unk00[0x20];                       // 000
    NiTPrimitiveArray<ImageSpaceEffect*> effects;   // 020
    std::uint8_t unk30[0x0C];                       // 030
    std::int32_t unk3C;                      // 03C
    std::int32_t unk40;                      // 040
    std::uint8_t unk44[0x1C];                // 044
    std::int32_t unk60;                      // 060
    std::uint8_t unk64[0x18C];               // 064
    PostProcessInfo14edbf0* unk1F0;          // 1F0
    DynamicResUpsampler14edbf0* unk1F8;      // 1F8
    std::uint8_t unk200[0x10];               // 200
    bool usesLDR;                            // 210
    bool unk211;                             // 211
    std::uint8_t unk212[6];                  // 212
    std::uint64_t unk218;                    // 218
};
static_assert(offsetof(TESImagespaceManager, effects) == 0x20, "effects offset");
static_assert(offsetof(TESImagespaceManager, unk3C) == 0x3C, "unk3C offset");
static_assert(offsetof(TESImagespaceManager, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(TESImagespaceManager, unk60) == 0x60, "unk60 offset");
static_assert(offsetof(TESImagespaceManager, unk1F0) == 0x1F0, "unk1F0 offset");
static_assert(offsetof(TESImagespaceManager, unk1F8) == 0x1F8, "unk1F8 offset");
static_assert(offsetof(TESImagespaceManager, usesLDR) == 0x210, "usesLDR offset");
static_assert(offsetof(TESImagespaceManager, unk211) == 0x211, "unk211 offset");
static_assert(offsetof(TESImagespaceManager, unk218) == 0x218, "unk218 offset");

extern bool g_postEnabled;
extern std::int32_t g_upsampleFlag;
extern float g_dynamicResScaleX;
extern float g_dynamicResScaleY;
extern bool g_copyFlag;
extern TESImagespaceManager* g_imageSpaceManager;
extern std::int32_t g_clearState;
extern RenderTargetManager g_renderTargetManager;
extern RendererShadowState g_shadowState;
extern BSGraphics::Renderer g_renderer;
extern std::uint32_t g_defaultTarget;
