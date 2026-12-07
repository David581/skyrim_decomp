// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, EXTERIOR_DATA, cellX, cellY, maxHeightData, cellFlags, cellData, exterior, interior, INTERIOR_DATA, IsInteriorCell, GetCoordinates, NiPoint2, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMaxHeightAt2c02b0, MaxHeightGrid, GetMaxHeightGrid, floorHeight, steps, GetHeightFloor, GetHeightSteps, kCellUnits, kStepUnits, probe, heightOut, unk00, unk41: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    float x;
    float y;
};

// Guess: the coarse height grid of an exterior cell, one byte per 128 unit square,
// counted in 128 unit steps above a floor height.
struct MaxHeightGrid
{
    // a cell is 0x1000 units wide; one grid square covers 0x80 of them
    static constexpr std::uint32_t kCellUnits = 0x1000;
    static constexpr std::uint32_t kStepUnits = 0x80;

    float floorHeight;
    std::uint8_t steps[0x20 * 0x20];
};

struct EXTERIOR_DATA
{
    std::int32_t cellX;
    std::int32_t cellY;
    // 08
    MaxHeightGrid* maxHeightData;
};

struct INTERIOR_DATA;

class TESObjectCELL
{
public:
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    EXTERIOR_DATA* GetCoordinates() { return IsInteriorCell() ? nullptr : cellData.exterior; }

    MaxHeightGrid* GetMaxHeightGrid() { return IsInteriorCell() ? nullptr : cellData.exterior->maxHeightData; }

    float GetHeightFloor()
    {
        MaxHeightGrid* grid = GetMaxHeightGrid();
        if (grid) {
            return grid->floorHeight;
        }
        return 0.0F;
    }

    std::uint8_t* GetHeightSteps()
    {
        if (!IsInteriorCell()) {
            MaxHeightGrid* grid = cellData.exterior->maxHeightData;
            if (grid) {
                return grid->steps;
            }
        }
        return nullptr;
    }

    bool GetMaxHeightAt2c02b0(const NiPoint2& probe, float& heightOut);

    std::uint8_t unk00[0x40];
    // 40
    std::uint8_t cellFlags;
    std::uint8_t unk41[0x27];
    // 68
    union
    {
        EXTERIOR_DATA* exterior;
        INTERIOR_DATA* interior;
    } cellData;
};

static_assert(offsetof(MaxHeightGrid, steps) == 0x4, "height steps follow the floor height");
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags at 0x40");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "cell data at 0x68");
