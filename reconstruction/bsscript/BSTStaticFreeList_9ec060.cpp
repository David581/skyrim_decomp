// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; member names from the community declarations labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9ec060 BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>, 512>::BSTStaticFreeList
// CI hash: 0x9ec060 ??0?$BSTStaticFreeList@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@$0CAA@@@QEAA@XZ
// Adapted bodies: none known; the resemblances the origin check reports are named in the header.
#include "BSTStaticFreeList_9ec060.h"

// Starts the list with all of its own elements free.
BSTStaticFreeList<DelayFunctorPointer, 512>::BSTStaticFreeList()
{
    AddAll(elems, 512);
}
