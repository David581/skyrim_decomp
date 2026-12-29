// Source exposure: mixed (the pinned image listing; through BSTArray.h and GFxValue.h, community headers).
// Code origin: adapted from the merged unit unmapped/support/BSTArray_14c6dd0 (0x14c6dd0): same body for another element type, over the shared array and script value headers; the element is told by its destructor, the shared one of a script value
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x93b930 BSTArray_93b930::~BSTArray_93b930
// CI hash: 0x93b930 ??1BSTArray_93b930@@QEAA@XZ
// Adapted bodies: reconstruction/unmapped/support/BSTArray_14c6dd0.cpp
#include "BSTArray_93b930.h"

// Destroys the script values, releases the storage and clears the count. An array without storage has nothing to do.
BSTArray_93b930::~BSTArray_93b930()
{
    auto* values = static_cast<GFxValue*>(data);
    if (values) {
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            values[i].~GFxValue();
        }
        Free();
        size = 0;
    }
}
