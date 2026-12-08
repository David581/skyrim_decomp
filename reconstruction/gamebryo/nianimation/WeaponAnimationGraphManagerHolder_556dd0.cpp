// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x556dd0 WeaponAnimationGraphManagerHolder::TakeGraphStateFrom
// Cookbook: 0x556dd0 39
// Adapted bodies: none
#include "WeaponAnimationGraphManagerHolder_556dd0.h"

void WeaponAnimationGraphManagerHolder::TakeGraphStateFrom(IAnimationGraphManagerHolder& source)
{
    BSTSmartPointer<BSAnimationGraphManager> sourceManager;
    BSTSmartPointer<BSAnimationGraphManager> ownManager;
    if (source.GetAnimationGraphManagerImpl(sourceManager) && GetAnimationGraphManagerImpl(ownManager)) {
        sourceManager->PassGraphStateTo(ownManager);
    }
}
