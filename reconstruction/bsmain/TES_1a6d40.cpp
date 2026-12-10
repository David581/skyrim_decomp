// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a6d40 TES::MoveBufferedExteriorCell
// Adapted bodies: none
#include "TES_1a6d40.h"

void TES::MoveBufferedExteriorCell(TESObjectCELL* cell)
{
    if (!cell) {
        return;
    }
    const std::int32_t last = g_exteriorBufferSize2077768 - 1;
    for (std::int32_t slot = 0; slot < last; ++slot) {
        if (cell == exteriorBuffer[slot]) {
            while (slot < last) {
                TESObjectCELL* following = exteriorBuffer[slot + 1];
                if (!following || following->cellState != TESObjectCELL::kAttachingState) {
                    break;
                }
                exteriorBuffer[slot] = following;
                ++slot;
            }
            exteriorBuffer[slot] = cell;
            return;
        }
        if (!exteriorBuffer[slot]) {
            return;
        }
    }
}
