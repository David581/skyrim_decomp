// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x49fd40 (unmapped/support/BSTArray_49fd40): source copied, names replaced by placeholders, and the element type replaced by a stand-in whose destructor is another function.
// SPDX-License-Identifier: CC0-1.0
// 0x14c6a90 BSTArray_14c6a90::~BSTArray_14c6a90
// CI hash: 0x14c6a90 ??1BSTArray_14c6a90@@QEAA@XZ
#include "BSTArray_14c6a90.h"

// guess: destroys each element and frees the array storage.
BSTArray_14c6a90::~BSTArray_14c6a90()
{
    ArrayElement_14c6a90* pData = entries;
    if (pData) {
        std::uint32_t uiCount = size;
        if (uiCount) {
            std::size_t n = uiCount;
            do {
                pData->key.~Key_14c6a90();
                ++pData;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
