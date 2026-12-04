// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x49fd40 (unmapped/support/BSTArray_49fd40): source copied, names replaced by placeholders, and the element type replaced by a stand-in whose destructor is another function.
// SPDX-License-Identifier: CC0-1.0
// 0x988ea0 BSTArray_988ea0::~BSTArray_988ea0
// CI hash: 0x988ea0 ??1BSTArray_988ea0@@QEAA@XZ
#include "BSTArray_988ea0.h"

// guess: destroys each element and frees the array storage.
BSTArray_988ea0::~BSTArray_988ea0()
{
    ArrayElement_988ea0* pData = entries;
    if (pData) {
        std::uint32_t uiCount = size;
        if (uiCount) {
            std::size_t n = uiCount;
            do {
                pData->key.~Key_988ea0();
                ++pData;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
