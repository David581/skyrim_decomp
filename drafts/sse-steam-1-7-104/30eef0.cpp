// Near miss: 85.48% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30eef0 TESWorldSpace::FindOverlappedMultibounds
// Adapted bodies: none known. The header's CellRefListMap::Find bucket walk has the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h:353 (MIT), as cited by the merged unit GameSettingCollection_24ecf0.h; that NG body was not opened.
#include "include/30eef0/TESWorldSpace_30eef0.h"

BSSimpleList<TESObjectREFR*>* TESWorldSpace::FindOverlappedMultibounds(TESObjectCELL* cell) const
{
    if (overlappedMultiboundMap) {
        std::int32_t cellX;
        std::int32_t cellY;
        cell->GetCoordinates(cellX, cellY);
        return overlappedMultiboundMap->Find(CellKey30eef0(cellX, cellY));
    }
    return nullptr;
}
