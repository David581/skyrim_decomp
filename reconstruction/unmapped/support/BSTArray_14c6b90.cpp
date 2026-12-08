// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x19aac0 (unmapped/support/BSTArray_19aac0): source copied, names replaced by placeholders, and the element type replaced by a stand-in whose destructor is another function.
// SPDX-License-Identifier: CC0-1.0
// 0x14c6b90 BSTArray_14c6b90::~BSTArray_14c6b90
// CI hash: 0x14c6b90 ??1BSTArray_14c6b90@@QEAA@XZ
#include "BSTArray_14c6b90.h"

// guess: destroys each element and frees the array storage.
BSTArray_14c6b90::~BSTArray_14c6b90()
{
    Element_14c6b90* pData = entries;
    if (pData) {
        std::uint32_t uiCount = size;
        if (uiCount) {
            std::size_t n = uiCount;
            do {
                pData->~Element_14c6b90();
                ++pData;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
