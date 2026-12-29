// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; sibling symbol-file names; through the included header, sibling bodies named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e82e0 SkyrimVM::InventoryEventFilter::Save
// CI hash: 0x9e82e0 ?Save@InventoryEventFilter@SkyrimVM@@QEBA_NAEAVBSStorage@@@Z
// writer: GUESS(low)
#include "SkyrimVM_9e82e0.h"

// Writes how many items and how many lists the filter has, then the form ids of both.
bool SkyrimVM::InventoryEventFilter::Save(BSStorage& a_storage) const
{
    if (a_storage.WriteValue(items.QSize()) != BSStorageDefs::ErrorCode::kNone ||
        a_storage.WriteValue(lists.QSize()) != BSStorageDefs::ErrorCode::kNone) {
        return false;
    }

    WriteFormIDToSaveFunctor writer(a_storage);
    items.ForEach(writer);
    lists.ForEach(writer);
    return writer.QSuccess();
}
