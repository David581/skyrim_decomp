// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling sources through TESObjectCELL_2c04e0.h, labelled there).
// Code origin: written from the pinned image listing; the walk over the table is the template of TESObjectCELL_2c04e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2cdb80 CellRefTable_2c04e0::ForEachImpl<CellRefTable_2c04e0::Shim<CellRefGridCollector_2c2730>>
// CI hash: 0x2cdb80 ??$ForEachImpl@V?$Shim@UCellRefGridCollector_2c2730@@@CellRefTable_2c04e0@@@CellRefTable_2c04e0@@QEBA?AW4ForEachResult@@AEAV?$Shim@UCellRefGridCollector_2c2730@@@0@@Z
// cellX, cellY: GUESS(low)
// Adapted bodies: none
#include "CellRefGridCollector_2c2730.h"

// Looks at the references without a parent cell. A cell with record flag 13 collects those that pass the slot test; any
// other cell takes in those that fail it and stand on its place of the grid. A cell of the grid is 4096 units wide.
inline ForEachResult CellRefGridCollector_2c2730::operator()(CellRefPointer_2c04e0 a_ref) const
{
    if (a_ref && !a_ref->parentCell) {
        if ((*cell)->HasRecordFlag(kRecordFlag13)) {
            if (a_ref->Slot43()) {
                refs->Add(a_ref);
            }
        } else if (!a_ref->Slot43()) {
            const std::int32_t cellX = FloorToInt(a_ref->position.x) >> 12;
            if (*x == cellX) {
                const std::int32_t cellY = FloorToInt(a_ref->position.y) >> 12;
                if (*y == cellY) {
                    (*cell)->AttachReference(a_ref.get(), false);
                }
            }
        }
    }
    return ForEachResult::kContinue;
}

template ForEachResult CellRefTable_2c04e0::ForEachImpl<CellRefTable_2c04e0::Shim<CellRefGridCollector_2c2730>>(CellRefTable_2c04e0::Shim<CellRefGridCollector_2c2730>& a_visit) const;
