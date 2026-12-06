// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1678f0 ExtraDataList::ClearLinkedRefs
// CI hash: 0x1678f0 ?ClearLinkedRefs@ExtraDataList@@QEAAXXZ
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:125 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:131 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "ExtraDataList_1678f0.h"

// Empties the linked reference array under the write lock and drops the extra entry itself.
void ExtraDataList::ClearLinkedRefs()
{
    BSWriteLockGuard guard(_lock);
    auto* extra = static_cast<ExtraLinkedRef*>(GetByType(kLinkedRefExtraType));
    if (extra) {
        extra->linkedRefs.clear();
        RemoveByType(kLinkedRefExtraType);
    }
}
