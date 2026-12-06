// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1642e0 ExtraDataList::CopyAnimGraphManager
// CI hash: 0x1642e0 ?CopyAnimGraphManager@ExtraDataList@@QEBA_NAEAV?$BSTSmartPointer@VBSAnimationGraphManager@@@@@Z
// Adapted bodies: none known. The header's smart pointer assignment and release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:113 (BSTSmartPointer::operator=), include/RE/B/BSTSmartPointer.h:107 (BSTSmartPointer::~BSTSmartPointer) (MIT); those bodies were not opened.
#include "ExtraDataList_1642e0.h"

bool ExtraDataList::CopyAnimGraphManager(BSTSmartPointer<BSAnimationGraphManager>& holder) const
{
    auto* extra = static_cast<const ExtraAnimGraphManager*>(GetByType(ExtraAnimGraphManager::recordKind));
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (extra) {
        extra->GetAnimGraphManager(manager);
    }
    holder = manager;
    return static_cast<bool>(holder);
}
