// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x556bc0 WeaponAnimationGraphManagerHolder::GetAnimationGraphManagerImpl
// Adapted bodies: WeaponAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, adapted from the one-line body comment beside its declaration in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/W/WeaponAnimationGraphManagerHolder.h:17 (MIT); the smart pointer assignment is checked against the pinned image listing.
#include "WeaponAnimationGraphManagerHolder_556bc0.h"

bool WeaponAnimationGraphManagerHolder::GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const
{
    a_out = animationGraphManager;
    return static_cast<bool>(a_out);
}
