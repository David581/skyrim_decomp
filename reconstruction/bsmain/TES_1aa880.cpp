// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1aa880 TES::Function1aa880
// Adapted bodies: none
#include "TES_1aa880.h"

// True when every cell of the grid is already in the exterior buffer. An empty grid slot stands for the world's cell
// at that place around the given one.
bool TES::Function1aa880(TESWorldSpace* a_world, std::int32_t a_x, std::int32_t a_y)
{
    if (!a_world) {
        return false;
    }
    a_x -= g_uGridsToLoad2079eb0 >> 1;
    a_y -= g_uGridsToLoad2079eb0 >> 1;
    for (std::uint32_t i = 0; i < g_uGridsToLoad2079eb0; ++i) {
        for (std::uint32_t j = 0; j < g_uGridsToLoad2079eb0; ++j) {
            TESObjectCELL** const slot = gridCells->GetCellSlot(i, j);
            if (slot) {
                TESObjectCELL* cell = *slot;
                if (!cell) {
                    cell = a_world->GetCell(a_x + i, a_y + j);
                    if (!cell) {
                        return false;
                    }
                }
                std::uint32_t k = 0;
                for (; k < g_bufferSize2077768; ++k) {
                    if (exteriorBuffer[k] == cell) {
                        break;
                    }
                }
                if (k >= g_bufferSize2077768) {
                    return false;
                }
            }
        }
    }
    return true;
}
