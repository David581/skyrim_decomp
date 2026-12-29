// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; the merged unit BSShader_1578a30.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLightingShader: EXE_RTTI
// BSLightingShader::SetupTexture, BSLightingShader::currentRawTechnique, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererShadowState, TextureResource, TextureSlot, SamplerState, g_shadowState20cfc00, dirtyFlags, textureDirtyFlags, samplerDirtyFlags, samplerModes, resourceViews, resourceView, resource, mode: GUESS(low)
// unk00, unk0C, unk13C, a_slot, a_texture, a_sampler: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578a30.h"

// A texture on the graphics card.
struct TextureResource
{
    std::uint8_t unk00[0x10];   // 00
    void*        resourceView;  // 10
};
static_assert(offsetof(TextureResource, resourceView) == 0x10, "TextureResource::resourceView offset");

struct TextureSlot
{
    std::uint8_t     unk00[0x48];  // 00
    TextureResource* resource;     // 48
};
static_assert(offsetof(TextureSlot, resource) == 0x48, "TextureSlot::resource offset");

struct SamplerState
{
    std::uint8_t  unk00[0x70];  // 00
    std::uint32_t mode;         // 70
};
static_assert(offsetof(SamplerState, mode) == 0x70, "SamplerState::mode offset");

// What the renderer has bound, with a mark for every part that changed since the last draw.
struct RendererShadowState
{
    std::uint32_t dirtyFlags;           // 00
    std::uint32_t textureDirtyFlags;    // 04
    std::uint32_t samplerDirtyFlags;    // 08
    std::uint8_t  unk0C[0xB0];          // 0C
    std::uint32_t samplerModes[0x20];   // BC
    std::uint8_t  unk13C[0x04];         // 13C
    void*         resourceViews[0x20];  // 140
};
static_assert(offsetof(RendererShadowState, samplerModes) == 0xBC, "RendererShadowState::samplerModes offset");
static_assert(offsetof(RendererShadowState, resourceViews) == 0x140, "RendererShadowState::resourceViews offset");

extern RendererShadowState g_shadowState20cfc00;

class BSLightingShader : public BSShader
{
public:
    static void SetupTexture(std::uint32_t a_slot, const TextureSlot* a_texture, const SamplerState* a_sampler);  // compared: 0x154c9a0

    std::uint32_t unk90;                // 90
    std::uint32_t currentRawTechnique;  // 94
    std::uint64_t unk98;                // 98
    std::uint64_t unkA0;                // A0
    std::uint64_t unkA8;                // A8
    std::uint64_t unkB0;                // B0
    std::uint64_t unkB8;                // B8
    std::uint64_t unkC0;                // C0
    std::uint64_t unkC8;                // C8
    std::uint64_t unkD0;                // D0
    std::uint64_t unkD8;                // D8
    std::uint64_t unkE0;                // E0
    std::uint64_t unkE8;                // E8
    std::uint64_t unkF0;                // F0
};
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
