// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x49fd40 (unmapped/support/BSTArray_49fd40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x5445c0 BSTArray_5445c0::~BSTArray_5445c0
// CI hash: 0x5445c0 ??1BSTArray_5445c0@@QEAA@XZ
#include "BSTArray_5445c0.h"

// guess: same code shape as exemplar 0x49fd40 with other references, constants or member offsets; its role here is not established.
BSTArray_5445c0::~BSTArray_5445c0()
{
    ArrayElement_5445c0* pData = entries;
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
