// Source exposure: mixed (the pinned image listing; community declarations and FNV sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9143f0 Function9143f0
// Adapted bodies: none
#include "FreeFunction_9143f0.h"

// Tells every row's menu object whether taking the item would be theft.
std::int32_t Function9143f0(const ItemArray_9143f0& a_items, const StealQuery_9143f0& a_query)
{
    for (Item_9143f0* const& item : a_items) {
        bool                                                                     isStealing = false;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> source(a_query.source);
        if (source) {
            const Actor* const actor = source->As<Actor>();
            const bool         isLiving = actor && !actor->IsDead(false);
            if (!a_query.isExempt && (isLiving || (!source->As<Actor>() && source->GetOwner()))) {
                if (IsAllowedFilter940f40(item->GetFilterFlag())) {
                    const std::int32_t value = item->GetEntry()->GetValue();
                    BSSimpleList<ExtraDataList*>* const lists = item->entry->extraLists;
                    TESForm* owner = lists && lists->item ? lists->item->GetOwner() : nullptr;
                    if (!owner) {
                        owner = source->As<Actor>() ? source.get() : source->GetOwner();
                    }
                    isStealing = !Function75b130(PlayerCharacter::singleton, owner, value);
                }
            }
        }
        const GFxValue stealingValue(isStealing);
        item->obj.SetMember(g_isStealing1971ba0, stealingValue);
    }
    return 1;
}
