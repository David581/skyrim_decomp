// Source exposure: mixed (the pinned image listing; community declarations; generated CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x160a60 ExtraDataList::SetSoul
// Adapted bodies: none
#include "ExtraDataList_160a60.h"

void ExtraDataList::SetSoul(SOUL_LEVEL level)
{
    BSWriteLockGuard guard(_lock);
    auto* holder = static_cast<ExtraSoul*>(GetByType(ExtraSoul::recordKind));
    if (holder) {
        holder->containedSoul = static_cast<std::uint8_t>(level);
    } else {
        Add(new ExtraSoul(level));
    }
}
