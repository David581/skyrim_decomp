// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16e710 ExtraDataList::ReleaseAnimDependent
// CI hash: 0x16e710 ?ReleaseAnimDependent@ExtraDataList@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: the header's BSWriteLockGuard constructor and destructor follow, same shape, BSWriteLockGuard::BSWriteLockGuard and BSWriteLockGuard::~BSWriteLockGuard (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:125 and src/RE/B/BSAtomic.cpp:131, MIT); that body was not opened
#include "ExtraDataList_16e710.h"

// Drops one scripted animation manager from the dependence entry and removes the entry once empty.
void ExtraDataList::ReleaseAnimDependent(TESObjectREFR* manager)
{
    BSWriteLockGuard guard(_lock);
    auto* extra = static_cast<ExtraScriptedAnimDependence*>(GetByType(kAnimDependenceExtraType));
    if (extra) {
        const ObjectRefHandle handle = manager->CreateRefHandle();
        if (extra->DropManager(handle)) {
            RemoveByType(kAnimDependenceExtraType);
        }
    }
}
