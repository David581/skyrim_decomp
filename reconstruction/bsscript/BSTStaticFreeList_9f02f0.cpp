// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9f02f0 BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>, 512>::`scalar deleting destructor'
// CI hash: 0x9f02f0 ??_G?$BSTStaticFreeList@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@$0CAA@@@UEAAPEAXI@Z
#include "BSTStaticFreeList_9f02f0.h"

BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor, BSTSmartPointerIntrusiveRefCount>, 512>::~BSTStaticFreeList()
{
}
