// Source exposure: mixed (community headers; sibling names; the pinned image listing)
// Code origin: original reconstruction; member layout from the community declaration
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xefd770 BSDynamicTriShape::ResizeDynamicData
// CI hash: 0xefd770 ?ResizeDynamicData@BSDynamicTriShape@@QEAAXI@Z
// Adapted bodies: none
#include "BSDynamicTriShape_efd770.h"

// When size differs from dataSize, frees dynamicData, allocates size bytes and stores size.
void BSDynamicTriShape::ResizeDynamicData(std::uint32_t size)
{
    if (size != dataSize) {
        NiFree(dynamicData);
        dynamicData = NiMalloc(size);
        dataSize = size;
    }
}
