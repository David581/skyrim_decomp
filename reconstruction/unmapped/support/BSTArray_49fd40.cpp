// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x49fd40 BSTArray_49fd40::~BSTArray_49fd40
// CI hash: 0x49fd40 ??1BSTArray_49fd40@@QEAA@XZ
#include "BSTArray_49fd40.h"

// guess: same code shape as exemplar 0x49fd40 with other references, constants or member offsets; its role here is not established.
BSTArray_49fd40::~BSTArray_49fd40()
{
    ArrayElement_49fd40* pData = entries;
    if (pData) {
        std::uint32_t uiCount = size;
        if (uiCount) {
            std::size_t n = uiCount;
            do {
                pData->key.~BSFixedString();
                ++pData;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
