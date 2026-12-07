// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x170a50 ExtraDataList::SetFlags170a50
// Adapted bodies: none
#include "ExtraDataList_170a50.h"

void ExtraDataList::SetFlags170a50(std::uint32_t bits)
{
    BSWriteLockGuard guard(_lock);
    // kind 0xD; its community enumerator name was not looked up
    const FlagRecord170a50* record = static_cast<const FlagRecord170a50*>(GetByType(static_cast<ExtraDataType>(0xD)));
    std::uint32_t current = record ? record->bits : kDefaultBits;
    current |= bits;
    StoreFlags170980(current);
}
