// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; through the included header, the other sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e8510 SkyrimVM::InventoryEventFilterSaveFunctor::operator()
// CI hash: 0x9e8510 ??RInventoryEventFilterSaveFunctor@SkyrimVM@@QEAA?AW4ForEachResult@BSContainer@@_KAEBV?$BSTSmartPointer@VInventoryEventFilter@SkyrimVM@@@@@Z
// writer: GUESS(low)
#include "SkyrimVM_9e8510.h"

// Writes how many items and how many lists the filter has, then the form ids of both.
// inline: the compared operator() contains it; the separate copy, at 0x9e82e0, is compared in its own unit.
inline bool SkyrimVM::InventoryEventFilter::Save(BSStorage& a_storage) const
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

// Writes one handle and its filter, or two empty counts when the handle has no filter.
BSContainer::ForEachResult SkyrimVM::InventoryEventFilterSaveFunctor::operator()(VMHandle a_handle, const BSTSmartPointer<InventoryEventFilter>& a_filter)
{
    success = success && handles.WriteHandle(storage, a_handle);
    if (a_filter) {
        success = success && a_filter->Save(storage);
    } else {
        success = success && storage.WriteValue(std::uint32_t{ 0 }) == BSStorageDefs::ErrorCode::kNone;
        success = success && storage.WriteValue(std::uint32_t{ 0 }) == BSStorageDefs::ErrorCode::kNone;
    }
    return success ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
}
