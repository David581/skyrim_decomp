// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x49fd40 (reconstruction/unmapped/support/BSTArray_49fd40.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x14c6dd0 BSTArray_14c6dd0::~BSTArray_14c6dd0
// CI hash: 0x14c6dd0 ??1BSTArray_14c6dd0@@QEAA@XZ
#include "BSTArray_14c6dd0.h"

// guess: same code shape as the matched twin 0x49fd40 with other references, constants or member offsets; its role here is not established.
BSTArray_14c6dd0::~BSTArray_14c6dd0()
{
    ArrayElement_14c6dd0* pData = entries;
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
