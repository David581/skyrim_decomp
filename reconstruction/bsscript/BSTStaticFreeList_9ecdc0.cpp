// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9ecdc0 BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>, 512>::~BSTStaticFreeList
// CI hash: 0x9ecdc0 ??1?$BSTStaticFreeList@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@$0CAA@@@UEAA@XZ
#include "BSTStaticFreeList_9ecdc0.h"

// Destroys the member at 0x18, then hands over to BSTFreeList.
BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>, 512>::~BSTStaticFreeList()
{
}
