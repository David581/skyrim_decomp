// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x1a4c20 TES::SetLandBorderMode
// Adapted bodies: none
#include "TES_1a4c20.h"

// Stores a new border mode and colour; outside interiors, once data is loaded, the borders are redrawn.
void TES::SetLandBorderMode(std::uint32_t a_mode, std::uint32_t a_color)
{
    if (landBorderMode != a_mode) {
        landBorderMode = a_mode;
        borderColorAGBR = a_color;
        if (TESDataHandler::singleton && !interiorCell) {
            gridCells->RefreshLandBorders();
        }
    }
}
