// Source exposure: mixed (community declarations; names from the 2013 map file; CrashLogger PDB names; other repository units; sibling sources through the origin check; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x5210d0 BGSAutoWater::Function5210d0
// CI hash: 0x5210d0 ?Function5210d0@BGSAutoWater@@QEAAXPEAVTESObjectCELL@@_N@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the default recipe calls the floor routine instead of expanding it in place.
// Adapted bodies: none
#include "BGSAutoWater_5210d0.h"

#include <cmath>

#include "../../bscore/AutoMemContext.h"

// Give a cell that has water its own copy of the water model: tell the copy's shader which cell it stands for and which
// place of the flow grid it uses, shape it unless the caller asks not to, then place it in the cell.
void BGSAutoWater::Function5210d0(TESObjectCELL* a_cell, bool a_keepShape)
{
    AutoMemContext context(kWaterMemoryContext);

    if (a_cell && a_cell->IsHoldingWater()) {
        NiAVObject* water = waterModel->Clone();
        if (water) {
            NiAVObject*            child = water->AsNode() && water->AsNode()->childrenEnd ? water->AsNode()->children[0] : nullptr;
            // BUG: a copy without a child gives a null pointer here, and the call uses it.
            BSGeometry*            shape = child->AsGeometry();
            BSWaterShaderProperty* shader = static_cast<BSWaterShaderProperty*>(shape->shaderProperty);

            const std::int32_t gridLength = g_gridsToLoad2079eb0;
            std::int32_t       cellX;
            std::int32_t       cellY;
            a_cell->GetCoordinates(cellX, cellY);

            const std::int32_t centreX = g_tes_32303b8->currentGridX;
            const std::int32_t centreY = g_tes_32303b8->currentGridY;
            const std::int32_t half = static_cast<std::int32_t>(std::floor(static_cast<double>(gridLength / 2)));
            const std::int32_t slotX = half - centreX + cellX;
            const std::int32_t slotY = half - centreY + cellY;
            shader->cellX = cellX;
            shader->cellY = cellY;
            shader->flowX = (g_waterSystem21a05e8->gridOffsetX + slotX + gridLength) % gridLength;
            shader->flowY = (g_waterSystem21a05e8->gridOffsetY + slotY + gridLength) % gridLength;

            if (!a_keepShape) {
                Function5212f0(a_cell, shape);
            }
            Function521a50(a_cell);
            GeneratePlaceableWater(a_cell, water);
            a_cell->Function2bf710(water);
            waterEntries.Clear(true);
        }
    }
}
