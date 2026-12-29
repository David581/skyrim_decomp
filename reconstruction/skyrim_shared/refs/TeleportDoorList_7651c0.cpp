// Source exposure: mixed (the pinned image listing; community declarations; names from the community address library).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7651c0 TeleportDoorList::CollectCells
// CI hash: 0x7651c0 ?CollectCells@TeleportDoorList@@QEAA?AW4ForEachResult@BSContainer@@AEBUTeleportCellCollection@@@Z
// Adapted bodies: none
#include "TeleportDoorList_7651c0.h"

// The world keeps a cell that it already has by swapping buffers and takes any other cell in anew.
BSContainer::ForEachResult TeleportDoorList::CollectCells(const TeleportCellCollection& a_collection)
{
    for (auto it = Begin(), last = End(); it != last; ++it) {
        TESObjectCELL* cell = (*it)->GetTeleportData()->GetTeleportCell();
        if (a_collection.cells.Find(cell) == BSTArrayBase::kNoIndex) {
            if (a_collection.count < a_collection.limit) {
                if (g_tes32303b8->Function1a2200(cell, false)) {
                    g_tes32303b8->SwapBufferedCell(cell, a_collection.count);
                } else {
                    g_tes32303b8->Function1a73c0(cell);
                }
                a_collection.cells.Add(cell);
                ++a_collection.count;
            } else {
                g_exteriorCellLoader->Function2a2680(cell->formID);
                if (g_tes32303b8->Function1a2200(cell, false)) {
                    g_tes32303b8->Function1a6ec0(cell);
                }
            }
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
