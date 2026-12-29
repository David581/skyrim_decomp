// Source exposure: mixed (community headers; merged units through the included headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x221f00 Function221f00
// Adapted bodies: none
#include "FreeFunction_221f00.h"

// Under the pool's lock, clones each item's source until it holds the wanted number of objects.
void Function221f00(Pool_221f00* a_pool)
{
    const AutoMemContext context(0x6D);
    const SpinLockGuard_221f00 guard(&a_pool->lock);

    for (BSSimpleList<Item_221f00*>* node = &a_pool->items; node && !node->IsEmpty(); node = node->m_pkNext) {
        Item_221f00* const item = node->m_item;
        std::uint32_t total = item->unk18.size() + item->copies.size();
        while (total < item->wanted) {
            NiCloningProcess cloning;
            NiObject_221f00* const clone = item->source->Clone(cloning);
            item->copies.Add(clone);
            ++total;
        }
    }
}
