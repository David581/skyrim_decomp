// Source exposure: mixed (community headers; the pinned image listing; sources of the included headers, sibling among them).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x913020 ContainerMenu_913020::FillItemList
// CI hash: 0x913020 ?FillItemList@ContainerMenu_913020@@QEAAXXZ
// Adapted bodies: none
#include "ContainerMenu_913020.h"

// Fills the list again: first the items of the player, then those of the container.
void ContainerMenu_913020::FillItemList()
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> container(g_containerHandle3256180);

    ContainerItemFilter_913020 filter;
    filter.container = container.get();
    filter.mode = g_containerMode32560b8;
    Actor* const actor = container ? AsActor(container.get()) : nullptr;
    if (actor) {
        filter.detection = Function6a2520(actor, g_player3230778, 3);
    } else {
        filter.detection = 0;
    }
    if (container && container->GetContainer()) {
        filter.hasItems = Function1e0a00(container->GetContainer());
    } else {
        filter.hasItems = false;
    }

    Function904f70(itemList);
    filter.inContainer = false;
    Function913eb0(itemList, g_player3230778->GetInventoryChanges(), &filter);
    filter.inContainer = true;
    Function913eb0(itemList, Function22b2e0(container.get()), &filter);
}
