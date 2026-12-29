// Source exposure: mixed (community declarations; class names from the image RTTI; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b3740 TESObjectLAND_2b3740::Function2b3740
// CI hash: 0x2b3740 ?Function2b3740@TESObjectLAND_2b3740@@QEAAPEAVLandNode_2b3740@@E@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "TESObjectLAND_2b3740.h"

// Makes the shapes of the four quadrants again, puts the one of a_quadrant at the middle of the cell, and returns it.
// BUG: original tests the loaded data only after it has used it, and reads past the shapes for a quadrant above 3.
LandNode_2b3740* TESObjectLAND_2b3740::Function2b3740(std::uint8_t a_quadrant)
{
    AutoMemContext context(kLandContext2b3740);
    for (std::uint32_t i = 0; i < kQuadrants; ++i) {
        loadedData->geom[i] = loadedData->MakeGeometry(i);
    }
    if (a_quadrant < kQuadrants && loadedData) {
        const float x = (loadedData->cellX << 12) + kHalfCell;
        const float y = (loadedData->cellY << 12) + kHalfCell;
        const float z = loadedData->heightOffset;
        loadedData->geom[a_quadrant]->SetTranslate(x, y, z);
    }
    return GetLoadedData()->geom[a_quadrant].get();
}
