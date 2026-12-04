// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiSourceTexture: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names this routine Func40 with an address suffix, the name below is invented
// NiSourceTexture::GetExtents, TextureDataSystem, QueryExtents, g_textureDataSystem, RendererTextureData, rendererData, unk00, a_width, a_height, a_depth, a_levels: GUESS(low)
#pragma once

#include <cstdint>

struct RendererTextureData;

class TextureDataSystem
{
public:
    void QueryExtents(RendererTextureData* a_data, std::uint32_t* a_width, std::uint32_t* a_height, std::uint32_t* a_depth, std::uint32_t* a_levels);
};

extern TextureDataSystem g_textureDataSystem;

class NiSourceTexture
{
public:
    void GetExtents(std::uint32_t* a_width, std::uint32_t* a_height, std::uint32_t* a_depth, std::uint32_t* a_levels);

    std::uint8_t         unk00[0x48];   // 00
    RendererTextureData* rendererData;  // 48
};
