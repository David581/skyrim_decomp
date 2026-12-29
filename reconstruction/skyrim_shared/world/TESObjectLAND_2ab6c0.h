// Source exposure: mixed (the pinned image listing; merged units of this project; community headers; a sibling-derived name through a merged unit).
// Code origin: original reconstruction from the pinned image listing; declarations follow the merged units of the class
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLandTexture, LoadedLandData, percents, defQuadTextures, quadTextures, loadedData, data, OBJ_LAND, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND: EXE_RTTI STANDIN
// TESObjectLAND::LoadLand: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectLAND::GetTexturePercent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectLAND::Function2aaf70, TESObjectLAND::Function2aad90, TESObjectLAND::ReadWeight, TESObjectLAND::Refresh, TESObjectLAND::Function2ac140, ClearWeight2ac140: GUESS(low); as in the merged units of the class
// kLoading, kQuadrants, kQuadrantPoints, kUsableLayers, kStoredLayers, a_build3D, a_arg2, a_quad, a_vertex, a_layer, a_alpha, a_threshold, a_texture, a_loadedData, unk0000, unk2D48, unk00, unk2C: GUESS(low)
// TESObjectLAND::AddTexturePercent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESChildCell, TESChildCell::GetSaveParentCell, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: from declarations/TESForm.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_o2.cpp:45 resembles TESObjectLAND::AddTexturePercent (found in review after the draft; the file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_o2.cpp:34 resembles ClampPercent (found in review after the draft; the file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// ClampPercent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling has a helper of this name
// FindLayer, NormalizePercents, a_layers, a_percent, a_land: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/TESForm.h"

class TESLandTexture;
class TESObjectCELL;

// Takes a texture out of one layer of a quadrant.
void ClearWeight2ac140(std::uint8_t a_quad, std::uint16_t a_layer, void* a_loadedData);  // callee at 0x2b5d50

// The loaded data of a land, as far as its textures go.
struct LoadedLandData
{
    std::uint8_t    unk0000[0x1230];        // 0000
    std::uint8_t    percents[4][289][6];    // 1230
    std::uint8_t    unk2D48[0x1B48];        // 2D48
    TESLandTexture* defQuadTextures[4];     // 4890
    TESLandTexture* quadTextures[4][6];     // 48B0
};
static_assert(offsetof(LoadedLandData, percents) == 0x1230, "LoadedLandData::percents offset");
static_assert(offsetof(LoadedLandData, defQuadTextures) == 0x4890, "LoadedLandData::defQuadTextures offset");
static_assert(offsetof(LoadedLandData, quadTextures) == 0x48B0, "LoadedLandData::quadTextures offset");

struct OBJ_LAND
{
    std::uint32_t flags;  // 00
};

// Tells which cell a form that belongs to one lies in.
class TESChildCell
{
public:
    virtual ~TESChildCell();                     // 00
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

// Partial view of a land.
class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    static constexpr std::uint32_t kLoading = 1u << 3;
    static constexpr std::int32_t  kQuadrants = 4;
    static constexpr std::int32_t  kQuadrantPoints = 17 * 17;
    static constexpr std::int32_t  kUsableLayers = 5;
    static constexpr std::int32_t  kStoredLayers = 6;

    bool         LoadLand(bool a_build3D, bool a_arg2);                                                                // callee at 0x2ad4b0
    float        GetTexturePercent(std::uint8_t a_quad, std::uint16_t a_vertex, std::uint16_t a_layer) const;          // callee at 0x2aaf00
    void         Function2aaf70(std::uint8_t a_quad, std::uint16_t a_vertex, std::uint16_t a_layer, float a_alpha);    // callee at 0x2aaf70
    std::int32_t Function2aad90(std::uint8_t a_quad) const;                                                            // callee at 0x2aad90
    float        ReadWeight(std::uint8_t a_quad, std::uint16_t a_layer);                                               // callee at 0x2ac1d0
    void         Refresh();                                                                                            // callee at 0x2aafe0
    bool         Function2ac140(std::uint8_t a_quad, float a_threshold);                                               // own copy at 0x2ac140

    void AddTexturePercent(std::uint8_t a_quad, std::uint16_t a_vertex, TESLandTexture* a_texture, float a_alpha);  // compared: 0x2ab6c0

    OBJ_LAND        data;         // 28
    std::uint8_t    unk2C[0x14];  // 2C
    LoadedLandData* loadedData;   // 40
};
static_assert(offsetof(TESObjectLAND, data) == 0x28, "TESObjectLAND::data offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
