// Source exposure: mixed (the pinned image listing and its run-time type information; the sources named in the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryResourceContainer: EXE_RTTI STANDIN; the class whose virtual table this constructor stores; its bases between hkReferencedObject and itself are left out
// name, parent, resources, children, a_flag, i: GUESS(low)
// hkReferencedObject, hkStringPtr, hkArray, hkFinishLoadedObjectFlag: from hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Holds named resources and further containers.
// RULE-EXCEPTION: R1, the accepted hkMemoryResourceContainer_b333a0.h declares neither the parent nor the children; the
// ones of hkMemoryResourceContainer_b337c0.h and hkMemoryResourceContainer_b338b0.h have no constructor for loaded objects,
// which their array and pointer types would need as well.
class hkMemoryResourceContainer : public hkReferencedObject
{
public:
    explicit hkMemoryResourceContainer(hkFinishLoadedObjectFlag a_flag);
    ~hkMemoryResourceContainer() override;

    hkStringPtr                         name;       // 10
    hkMemoryResourceContainer*          parent;     // 18
    hkArray<void*>                      resources;  // 20
    hkArray<hkMemoryResourceContainer*> children;   // 30
};
static_assert(offsetof(hkMemoryResourceContainer, parent) == 0x18, "parent offset");
static_assert(offsetof(hkMemoryResourceContainer, children) == 0x30, "children offset");
