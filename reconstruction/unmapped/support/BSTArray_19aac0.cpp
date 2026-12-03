// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x19aac0 BSTArray_19aac0::~BSTArray_19aac0
// CI hash: 0x19aac0 ??1BSTArray_19aac0@@QEAA@XZ
#include "BSTArray_19aac0.h"

// guess: destroys each element and frees the array storage.
BSTArray_19aac0::~BSTArray_19aac0()
{
    BSFixedString* pData = entries;
    if (pData) {
        std::uint32_t uiCount = size;
        if (uiCount) {
            std::size_t n = uiCount;
            do {
                pData->~BSFixedString();
                ++pData;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
