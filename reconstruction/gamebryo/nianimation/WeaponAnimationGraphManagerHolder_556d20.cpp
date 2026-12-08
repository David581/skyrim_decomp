// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x556d20 WeaponAnimationGraphManagerHolder::AdoptGraphStateFrom
// Cookbook: 0x556d20 39
// Adapted bodies: none
#include "WeaponAnimationGraphManagerHolder_556d20.h"

void WeaponAnimationGraphManagerHolder::AdoptGraphStateFrom(IAnimationGraphManagerHolder& source)
{
    BSTSmartPointer<BSAnimationGraphManager> sourceManager;
    BSTSmartPointer<BSAnimationGraphManager> ownManager;
    if (source.GetAnimationGraphManagerImpl(sourceManager) && GetAnimationGraphManagerImpl(ownManager)) {
        sourceManager->ShareGraphStateWith(ownManager, true);
    }
}
