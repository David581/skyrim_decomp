// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x49fd40 (unmapped/support/BSTArray_49fd40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xbec720 BSTArray_bec720::~BSTArray_bec720
// CI hash: 0xbec720 ??1BSTArray_bec720@@QEAA@XZ
#include "BSTArray_bec720.h"

// guess: same code shape as exemplar 0x49fd40 with other references, constants or member offsets; its role here is not established.
BSTArray_bec720::~BSTArray_bec720()
{
    ArrayElement_bec720* pData = entries;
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
