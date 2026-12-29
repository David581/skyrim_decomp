// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; the merged unit BSShader_1578a30.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154c9a0 BSLightingShader::SetupTexture
// CI hash: 0x154c9a0 ?SetupTexture@BSLightingShader@@SAXIPEBUTextureSlot@@PEBUSamplerState@@@Z
// Adapted bodies: none
#include "BSLightingShader_154c9a0.h"

// Binds a texture and its sampler mode to a slot and marks the slot when either changed.
void BSLightingShader::SetupTexture(std::uint32_t a_slot, const TextureSlot* a_texture, const SamplerState* a_sampler)
{
    TextureResource* const resource = a_texture->resource;
    const std::uint32_t mode = a_sampler->mode;
    void* const view = resource ? resource->resourceView : nullptr;

    if (g_shadowState20cfc00.resourceViews[a_slot] != view) {
        g_shadowState20cfc00.resourceViews[a_slot] = view;
        g_shadowState20cfc00.textureDirtyFlags |= 1u << a_slot;
    }

    if (g_shadowState20cfc00.samplerModes[a_slot] != mode) {
        g_shadowState20cfc00.samplerModes[a_slot] = mode;
        g_shadowState20cfc00.samplerDirtyFlags |= 1u << a_slot;
    }
}
