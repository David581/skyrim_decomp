// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies in header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2410c0 ExtraDataList::HasExtraData
// CI hash: 0x2410c0 ?HasExtraData@ExtraDataList@@QEBA_NI@Z
#include "ExtraDataList_2410c0.h"

// Acquires the read lock and checks whether the extra data list contains the given type.
bool ExtraDataList::HasExtraData(std::uint32_t a_type) const
{
    BSReadLockGuard locker(&lock);
    return HasType(a_type);
}
