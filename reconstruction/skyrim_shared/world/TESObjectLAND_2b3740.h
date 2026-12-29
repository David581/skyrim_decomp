// Source exposure: mixed (community declarations; class names from the image RTTI; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND_2b3740: STANDIN EXE_RTTI; a partial view, declared again because the merged LoadedLandData_2b4ad0.h has the loaded data without the coordinates of its cell
// LandGeometry_2b3740, LandNode_2b3740, Point_2b3740: GUESS(low) STANDIN; the merged LoadedLandData_2b4ad0.h keeps the two cell coordinates as one number and gives the shape no place
// geom, loadedData: GUESS(low); the names that CommonLibSSE-NG has
// heightOffset: GUESS(low); as in the same merged header
// TESObjectLAND_2b3740::Function2b3740, GetLoadedData, MakeGeometry, SetTranslate, a_x, a_y, a_z, cellX, cellY, translate, x, y, z, a_quadrant, kQuadrants, kLandContext2b3740, kHalfCell, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"

struct Point_2b3740
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The shape of a quadrant, with its place in the world.
class LandNode_2b3740 : public NiRefObject
{
public:
    void SetTranslate(float a_x, float a_y, float a_z)
    {
        translate.x = a_x;
        translate.y = a_y;
        translate.z = a_z;
    }

    std::uint32_t unk10[23];  // 10
    Point_2b3740  translate;  // 6C
};
static_assert(offsetof(LandNode_2b3740, translate) == 0x6C, "LandNode_2b3740::translate offset");

// What a land keeps in memory while it is loaded.
struct LandGeometry_2b3740
{
    LandNode_2b3740* MakeGeometry(std::uint32_t a_quadrant);  // callee at 0x2b4f70

    std::uint64_t              unk0000[2316];  // 0000
    NiPointer<LandNode_2b3740> geom[4];        // 4860
    std::uint64_t              unk4880[39];    // 4880
    std::int32_t               cellX;          // 49B8
    std::int32_t               cellY;          // 49BC
    float                      heightOffset;   // 49C0
};
static_assert(offsetof(LandGeometry_2b3740, geom) == 0x4860, "LandGeometry_2b3740::geom offset");
static_assert(offsetof(LandGeometry_2b3740, cellX) == 0x49B8, "LandGeometry_2b3740::cellX offset");
static_assert(offsetof(LandGeometry_2b3740, heightOffset) == 0x49C0, "LandGeometry_2b3740::heightOffset offset");

class TESObjectLAND_2b3740
{
public:
    static constexpr std::uint32_t kQuadrants = 4;
    static constexpr std::uint32_t kLandContext2b3740 = 0x6C;
    static constexpr float         kHalfCell = 2048.0f;

    LandNode_2b3740* Function2b3740(std::uint8_t a_quadrant);  // compared: 0x2b3740

    LandGeometry_2b3740* GetLoadedData() const { return loadedData; }

    std::uint64_t        unk00[8];    // 00
    LandGeometry_2b3740* loadedData;  // 40
};
static_assert(offsetof(TESObjectLAND_2b3740, loadedData) == 0x40, "TESObjectLAND_2b3740::loadedData offset");
