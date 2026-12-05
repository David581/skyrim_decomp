// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce8a90 MemoryHeap::~MemoryHeap
// CI hash: 0xce8a90 ??_GMemoryHeap@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MemoryHeap_ce8a90.h"

MemoryHeap::~MemoryHeap()
{
    ReleaseAllPagesCec1c0();
    deletingHeap = true;
}
