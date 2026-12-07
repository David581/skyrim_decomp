// Near miss: 34.78% | control-flow
// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1a3850 TES::FindMarkedCell1a3850
#include "include/1a3850/TES_1a3850.h"

TESObjectCELL** TES::FindMarkedCell1a3850()
{
    TESObjectCELL** found = nullptr;
    const std::uint32_t center = g_gridsToLoad2079eb0 >> 1;
    for (std::uint32_t ring = 0; ring < center; ++ring) {
        if (ring == 0) {
            TESObjectCELL** slot = gridCells->Get(center, center);
            if (HoldsMarkedCell(slot)) {
                found = slot;
            }
        } else {
            const std::uint32_t low = center - ring;
            const std::uint32_t high = ring + center;
            for (std::uint32_t x = low; x <= high; ++x) {
                TESObjectCELL** slot = gridCells->Get(x, high);
                if (HoldsMarkedCell(slot)) {
                    return slot;
                }
                slot = gridCells->Get(x, low);
                if (HoldsMarkedCell(slot)) {
                    return slot;
                }
            }
            for (std::uint32_t y = low + 1; y < high; ++y) {
                TESObjectCELL** slot = gridCells->Get(low, y);
                if (HoldsMarkedCell(slot)) {
                    found = slot;
                    break;
                }
                slot = gridCells->Get(high, y);
                if (HoldsMarkedCell(slot)) {
                    found = slot;
                    break;
                }
            }
        }
        if (found) {
            return found;
        }
    }
    return found;
}
