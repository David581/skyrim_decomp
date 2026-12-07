// Near miss: 77.22% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x1a02d0 TES::Function1a02d0
#include "include/1a02d0/TES_1a02d0.h"

// Fast floating point (cookbook rules 48 and 77): under it the height test keeps the shipped
// operand order of its compare.

bool TES::Function1a02d0(std::int32_t x, std::int32_t y, TESWorldSpace* world, std::int32_t value)
{
    if (!world) {
        return false;
    }
    TESObjectCELL* cell = world->GetOrCreateCell(x, y);
    if (!cell || cell->cellState == TESObjectCELL::kStateLeaving ||
        cell->cellState == TESObjectCELL::kStateAttached) {
        return false;
    }
    if (value) {
        cell->Slot38(value, true);
    }
    bool loaded = true;
    cell->FinishAttach(loaded);
    if (!cell->GetLand()->LoadLand(loaded, loaded)) {
        loaded = false;
    }
    float lowest;
    cell->GetLand()->Function2b0850(lowest);
    if (lowest < cell->GetExteriorWaterHeight()) {
        cell->cellFlags |= TESObjectCELL::kHasWaterBit;
    } else {
        cell->cellFlags &= ~TESObjectCELL::kHasWaterBit;
    }
    Function1ab460(cell);
    cell->cellState = TESObjectCELL::kStateAttached;
    return loaded;
}
