// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c02b0 TESObjectCELL::GetMaxHeightAt2c02b0
// Adapted bodies: none
#include "TESObjectCELL_2c02b0.h"

// Guess: looks up the coarse height grid under a world position of this exterior cell.
bool TESObjectCELL::GetMaxHeightAt2c02b0(const NiPoint2& probe, float& heightOut)
{
    float floor = GetHeightFloor();
    std::uint8_t* steps = GetHeightSteps();
    bool found = steps != nullptr;
    if (found) {
        std::int32_t originX;
        std::int32_t originY;
        EXTERIOR_DATA* coordinates = GetCoordinates();
        if (coordinates) {
            originX = coordinates->cellX;
            originY = coordinates->cellY;
        } else {
            originX = 0;
            originY = 0;
        }
        std::int32_t localX = static_cast<std::int32_t>(probe.x) - originX * static_cast<std::int32_t>(MaxHeightGrid::kCellUnits);
        std::int32_t localY = static_cast<std::int32_t>(probe.y) - originY * static_cast<std::int32_t>(MaxHeightGrid::kCellUnits);
        if (localX >= 0 && localY >= 0 && localX < 0x1000 && localY < 0x1000) {
            std::uint32_t column = static_cast<std::uint32_t>(localX) / MaxHeightGrid::kStepUnits;
            std::uint32_t row = static_cast<std::uint32_t>(localY) / MaxHeightGrid::kStepUnits;
            std::uint32_t step = steps[column * MaxHeightGrid::kCellUnits / MaxHeightGrid::kStepUnits + row];
            heightOut = static_cast<float>(step * MaxHeightGrid::kStepUnits) + floor;
            return true;
        }
        found = false;
    }
    return found;
}
