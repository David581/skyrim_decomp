// Source exposure: mixed (the pinned image listing and its run-time type information; the sources named in the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb33220 hkMemoryResourceContainer::hkMemoryResourceContainer
// CI hash: 0xb33220 ??0hkMemoryResourceContainer@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none
#include "hkMemoryResourceContainer_b33220.h"

// A container that was loaded from a file has its children already; they still have to learn their parent.
hkMemoryResourceContainer::hkMemoryResourceContainer(hkFinishLoadedObjectFlag a_flag) :
    hkReferencedObject(a_flag),
    name(a_flag),
    resources(a_flag),
    children(a_flag)
{
    if (a_flag.finishing) {
        hkArray<hkMemoryResourceContainer*>& loaded = children;
        for (std::int32_t i = 0; i < loaded._size; i++) {
            loaded[i]->parent = this;
        }
    }
}
