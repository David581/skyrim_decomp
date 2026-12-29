// Source exposure: mixed (the pinned image listing; FO4 sibling names, community headers and sibling sources through SaveEntriesFunctor_9c9710.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9aed60 Owner9aed60::Save
// CI hash: 0x9aed60 ?Save@Owner9aed60@@QEAA_NPEAXAEAVBSStorage@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "Owner9aed60_9aed60.h"

namespace
{
    // Saves each entry and tells the walk to stop at the first one that fails.
    struct SaveItems
    {
        BSContainer::ForEachResult operator()(std::uint32_t, Item9adfc0* const& a_item)
        {
            ok = ok && a_item && a_item->Function9adfc0(context, *storage);
            return ok ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
        }

        bool       ok;       // 00
        void*      context;  // 08
        BSStorage* storage;  // 10
    };
}

bool Owner9aed60::Save(void* a_context, BSStorage& a_storage)
{
    if (!GameScript::WriteFormIDToSave(a_storage, formID)) {
        return false;
    }
    if (a_storage.WriteValue(table.Count()) != BSStorageDefs::ErrorCode::kNone) {
        return false;
    }
    SaveItems items{ true, a_context, &a_storage };
    table.ForEach(items);
    return items.ok;
}
