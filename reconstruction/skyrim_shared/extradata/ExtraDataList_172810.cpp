// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x172810 ExtraDataList::TestFlags172810
// Adapted bodies: none known. The header's ExtraDataList::HasType and PresenceBitfield::HasType follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:76 (ExtraDataList::HasType), include/RE/E/ExtraDataList.h:166 (BaseExtraList::PresenceBitfield::HasType) (MIT); those bodies were not opened.
#include "ExtraDataList_172810.h"

bool ExtraDataList::TestFlags172810(std::uint32_t mask) const
{
    BSReadLockGuard guard(_lock);
    bool anySet = HasType(ExtraFlags::recordKind);
    if (anySet) {
        auto* flagRecord = static_cast<ExtraFlags*>(GetByType(ExtraFlags::recordKind));
        anySet = (flagRecord->flagWord & mask) != 0;
    }
    return anySet;
}
