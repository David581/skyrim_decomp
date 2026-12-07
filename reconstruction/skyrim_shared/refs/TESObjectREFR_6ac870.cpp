// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6ac870 TESObjectREFR::Function6ac870
// Adapted bodies: none
#include "TESObjectREFR_6ac870.h"

void TESObjectREFR::Function6ac870(TESObjectREFR* source)
{
    RefrCellStand* cell = source->ownerCell;
    Place677370(&source->position, source->rotationX, 0.0f, cell, source->GetOwner2f3e00(), true);
    Settle67fc60();
}
