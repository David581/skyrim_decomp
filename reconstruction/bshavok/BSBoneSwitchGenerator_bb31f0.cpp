// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb31f0 BSBoneSwitchGenerator_bb31f0::collectBindables
// CI hash: 0xbb31f0 ?collectBindables@BSBoneSwitchGenerator_bb31f0@@QEAAXPEAUhkbBindableCollector@@@Z
// Adapted bodies: none.
#include "BSBoneSwitchGenerator_bb31f0.h"

// Hands this node and the bindables of its children to the collector.
void BSBoneSwitchGenerator_bb31f0::collectBindables(hkbBindableCollector* a_collector)
{
    a_collector->Visit(this);
    for (int i = 0, count = children._size; i < count; ++i) {
        children._data[i]->CollectBindables(a_collector);
    }
}
