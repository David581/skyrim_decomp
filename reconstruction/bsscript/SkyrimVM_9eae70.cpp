// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; sibling symbol-file names; similar sibling bodies named below; through the included header, the other sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_f_o2.cpp:1220 resembles BSTScatterTableBase::ForEachImpl (CC0-1.0); nothing was adapted from it
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9eae70 BSTScatterTableBase::ForEachImpl<SkyrimVM::InventoryEventFilterSaveFunctor>
// CI hash: 0x9eae70 ??$ForEachImpl@VInventoryEventFilterSaveFunctor@SkyrimVM@@@BSTScatterTableBase@@QEBA?AW4ForEachResult@BSContainer@@AEAVInventoryEventFilterSaveFunctor@SkyrimVM@@@Z
// writer, it, end, result: GUESS(low)
#include "SkyrimVM_9eae70.h"

// Writes how many items and how many lists the filter has, then the form ids of both.
// inline: the compared ForEachImpl contains it, by way of the functor; the separate copy, at 0x9e82e0, is compared in its
// own unit.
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
// inline: the compared ForEachImpl contains it; the separate copy, at 0x9e8510, is compared in its own unit.
inline BSContainer::ForEachResult SkyrimVM::InventoryEventFilterSaveFunctor::operator()(VMHandle a_handle, const BSTSmartPointer<InventoryEventFilter>& a_filter)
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

// Shows every entry in use to the functor until it asks to stop.
template <class Functor>
BSContainer::ForEachResult BSTScatterTableBase::ForEachImpl(Functor& a_functor) const
{
    ConstIterator it = BeginImpl();
    const ConstIterator end = EndImpl();
    auto result = BSContainer::ForEachResult::kContinue;
    while (it != end && result == BSContainer::ForEachResult::kContinue) {
        result = a_functor((*it).key, (*it).value);
        ++it;
    }
    return result;
}

template BSContainer::ForEachResult BSTScatterTableBase::ForEachImpl(SkyrimVM::InventoryEventFilterSaveFunctor&) const;
