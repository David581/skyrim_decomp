// Source exposure: mixed (the pinned image listing; community headers through TESObjectCELL_2c02b0.h; sibling decompilation code).
// Code origin: adapted
// Adapted bodies: TESWorldSpace::Function3123c0, TESWorldSpace::GetMaxHeightAtPoint, GetCellCoord
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The adapted body of Function3123c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetMaxHeightAtPoint, GetCellCoord: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// x, y, z, maxHeightData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// persistentCell, terrainManager, climate, parentWorld, lightingTemplate, worldWater, lodWater, lodWaterHeight, musicType, defaultLandHeight, defaultWaterHeight, distantLODMult, encounterZone, location, northRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEncounterZone, BGSLightingTemplate, BGSLocation, BGSMusicType, BGSTerrainManager, TESClimate, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); it extends the NiPoint2 of TESObjectCELL_2c02b0.h, because the cell method declared there takes one
// TESWorldSpace::Function3123c0, TESWorldSpace::Function1b4b50, GetMaxHeightCells, WorldMaxHeightData, CellQuadHeights, minCellX, minCellY: GUESS(low)
// maxCellX, maxCellY, cells, heights, unk000, unk0A0, unk17C, unk1C0, unk230, a_point, a_radius, a_maxHeight, a_x, a_y, a_coordinate: GUESS(low)
// g_cellLength18215d4, g_halfCellLength18215d8, g_maxHeightBias207bdc0: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_o2_mnipoint3.cpp:144
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_f2.cpp:33
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_f2.cpp:18
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "TESObjectCELL_2c02b0.h"

extern const float g_cellLength18215d4;      // data at 0x18215d4; the side of an exterior cell
extern const float g_halfCellLength18215d8;  // data at 0x18215d8; half that side
extern int g_maxHeightBias207bdc0;           // data at 0x207bdc0; added to a coarse height

struct NiPoint3 : public NiPoint2
{
    NiPoint3(float a_x, float a_y, float a_z) :
        NiPoint2{ a_x, a_y }, z(a_z)
    {
    }

    float z;  // 8
};

// The coarse heights of one cell, one byte for each quarter.
struct CellQuadHeights
{
    std::uint8_t heights[4];
};

// The coarse height table of a world space: a cell range followed by one entry per cell.
struct WorldMaxHeightData
{
    std::int16_t    minCellX;  // 0
    std::int16_t    minCellY;  // 2
    std::int16_t    maxCellX;  // 4
    std::int16_t    maxCellY;  // 6
    CellQuadHeights cells[1];  // 8
};
static_assert(offsetof(WorldMaxHeightData, cells) == 8, "cells follow the range");

// The cell coordinate that holds a world coordinate.
inline int GetCellCoord(float a_coordinate)
{
    const float floored = static_cast<float>(static_cast<int>(a_coordinate));
    return static_cast<int>(a_coordinate - floored >= 0.0f ? floored : floored - 1.0f) >> 12;
}

class BGSEncounterZone;
class BGSLightingTemplate;
class BGSLocation;
class BGSMusicType;
class BGSTerrainManager;
class TESClimate;
class TESWaterForm;

// A partial view of a world space with the coarse height table.
class TESWorldSpace
{
public:
    TESObjectCELL* Function1b4b50(std::int32_t a_x, std::int32_t a_y);

    bool Function3123c0(const NiPoint3& a_point, float a_radius, float& a_maxHeight);  // compared: 0x3123c0

    // The entries of the coarse table, if there is one.
    const CellQuadHeights* GetMaxHeightCells() const { return maxHeightData ? maxHeightData->cells : nullptr; }

    // The height at a point, from the loaded cell or from the coarse table.
    bool GetMaxHeightAtPoint(const NiPoint3& a_point, float& a_maxHeight)
    {
        const int x = GetCellCoord(a_point.x);
        const int y = GetCellCoord(a_point.y);
        TESObjectCELL* cell = Function1b4b50(x, y);
        if (cell && cell->GetMaxHeightAt2c02b0(a_point, a_maxHeight)) {
            return true;
        }
        const WorldMaxHeightData* header = maxHeightData;
        const CellQuadHeights* cells = GetMaxHeightCells();
        // NOTE: original: both pointers are tested although one table gives both; the Fallout 4 function tests both as well.
        if (!header || !cells) {
            return false;
        }
        if (x >= header->minCellX && x <= header->maxCellX && y >= header->minCellY && y <= header->maxCellY) {
            const CellQuadHeights entry =
                cells[(x - header->minCellX) * (header->maxCellY - header->minCellY + 1) + y - header->minCellY];
            const float scale = 1.0f / g_halfCellLength18215d8;
            int quadX = static_cast<int>(fmodf(std::fabsf(a_point.x), g_cellLength18215d4) * scale);
            int quadY = static_cast<int>(fmodf(std::fabsf(a_point.y), g_cellLength18215d4) * scale);
            quadX = a_point.x >= 0.0f ? quadX : 1 - quadX;
            quadY = a_point.y >= 0.0f ? quadY : 1 - quadY;
            a_maxHeight = static_cast<float>((entry.heights[quadY * 2 + quadX] << 8) + g_maxHeightBias207bdc0);
        }
        return true;
    }

    std::uint64_t             unk000[17];          // 000
    TESObjectCELL*            persistentCell;      // 088
    BGSTerrainManager*        terrainManager;      // 090
    TESClimate*               climate;             // 098
    std::uint64_t             unk0A0[23];          // 0A0
    TESWorldSpace*            parentWorld;         // 158
    BGSLightingTemplate*      lightingTemplate;    // 160
    TESWaterForm*             worldWater;          // 168
    TESWaterForm*             lodWater;            // 170
    float                     lodWaterHeight;      // 178
    std::uint32_t             unk17C[15];          // 17C
    BGSMusicType*             musicType;           // 1B8
    std::uint64_t             unk1C0[10];          // 1C0
    float                     defaultLandHeight;   // 210
    float                     defaultWaterHeight;  // 214
    float                     distantLODMult;      // 218
    BGSEncounterZone*         encounterZone;       // 220
    BGSLocation*              location;            // 228
    std::uint64_t             unk230[35];          // 230
    float                     northRotation;       // 348
    const WorldMaxHeightData* maxHeightData;       // 350
};
static_assert(offsetof(TESWorldSpace, persistentCell) == 0x88, "TESWorldSpace::persistentCell offset");
static_assert(offsetof(TESWorldSpace, parentWorld) == 0x158, "TESWorldSpace::parentWorld offset");
static_assert(offsetof(TESWorldSpace, location) == 0x228, "TESWorldSpace::location offset");
static_assert(offsetof(TESWorldSpace, maxHeightData) == 0x350, "TESWorldSpace::maxHeightData offset");
