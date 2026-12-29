// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMapBase_b71400.h and TextMap_ac4750.h, the sources named there, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling decompilations among them).
// Code origin: adapted from the merged bshavok/TextMap_ac4750.cpp; names and offsets from the pinned image listing and the declarations named above.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac2b20 hkTrackerLayoutCalculator::clear
// CI hash: 0xac2b20 ?clear@hkTrackerLayoutCalculator@@QEAAXXZ
// Adapted bodies: the walk that frees the names in clear, from FreeKeys_ac4750 in bshavok/TextMap_ac4750.cpp.
#include "hkTrackerLayoutCalculator_ac2b20.h"

// Releases the objects in both maps, frees the names of the named ones and empties the maps.
void hkTrackerLayoutCalculator::clear()
{
    for (TextMap_ac4750::Iterator it = namedObjects.GetIterator(); namedObjects.HasElement(it); it = namedObjects.GetNext(it)) {
        namedObjects.GetValue(it)->removeReference();
    }
    for (TextMap_ac4750::Iterator it = namedObjects.GetIterator(); namedObjects.HasElement(it); it = namedObjects.GetNext(it)) {
        char* key = namedObjects.GetKey(it);
        Functionaa5e30(key, hkContainerHeapAllocator::getAllocator());
    }
    namedObjects.Clear();

    for (std::int64_t place = layouts.nextUsed(0); layouts.isPlace(place); place = layouts.nextUsed(static_cast<int>(place) + 1)) {
        layouts.getValue(static_cast<int>(place))->removeReference();
    }
    layouts.Clear();
}
