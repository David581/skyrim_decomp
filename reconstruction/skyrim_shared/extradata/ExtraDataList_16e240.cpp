// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x16e240 ExtraDataList::Permits16e240
// Adapted bodies: none
#include "ExtraDataList_16e240.h"

bool ExtraDataList::Permits16e240(Query16e240* query) const
{
    BSReadLockGuard guard(_lock);
    // kind 0x84; its community enumerator name was not looked up
    Record16e240* record = static_cast<Record16e240*>(GetByType(static_cast<ExtraDataType>(0x84)));
    if (!record) {
        return true;
    }
    if (record->Permits1861f0(query)) {
        return true;
    }
    return false;
}
