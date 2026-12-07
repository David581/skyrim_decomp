// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1692e0 ExtraDataList::Function1692e0
// Adapted bodies: none
#include "ExtraDataList_1692e0.h"

ExtraRecord1692e0* ExtraDataList::Function1692e0()
{
    BSWriteLockGuard guard(_lock);
    return FindRecord(0x71);
}
