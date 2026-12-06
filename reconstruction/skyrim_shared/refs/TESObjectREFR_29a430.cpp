// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x29a430 TESObjectREFR::SaveLocation29a430
// Adapted bodies: none
#include "TESObjectREFR_29a430.h"

void TESObjectREFR::SaveLocation29a430(TESObjectREFR* placed, ReferenceLocation29a430* record)
{
    if (!placed) {
        return;
    }
    record->referenceID = placed->formID;
    TESWorldSpace* world = placed->GetWorldSpace();
    TESObjectCELL* cell = placed->parentCell;
    std::uint32_t coordinates;
    if (world) {
        record->spaceID = world->formID;
        if (cell && !cell->IsInteriorCell()) {
            std::int32_t cellX;
            std::int32_t cellY;
            cell->GetCoordinates(cellX, cellY);
            coordinates = PackCellCoordinates(static_cast<std::int16_t>(cellX), static_cast<std::int16_t>(cellY));
        } else {
            coordinates = ReferenceLocation29a430::kNoCellCoordinates;
        }
    } else {
        record->spaceID = (cell && cell->IsInteriorCell()) ? cell->formID : 0;
        coordinates = ReferenceLocation29a430::kNoCellCoordinates;
    }
    record->cellCoordinates = coordinates;
}
