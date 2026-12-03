// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x19aac0 (unmapped/support/BSTArray_19aac0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x3ba870 BSTArray_3ba870::~BSTArray_3ba870
// CI hash: 0x3ba870 ??1BSTArray_3ba870@@QEAA@XZ
#include "BSTArray_3ba870.h"

// guess: same code shape as exemplar 0x19aac0 with other references, constants or member offsets; its role here is not established.
BSTArray_3ba870::~BSTArray_3ba870()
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
