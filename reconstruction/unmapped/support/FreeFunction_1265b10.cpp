// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction of an MSVC standard library insertion sort instantiation from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1265b10 Function1265b10
// CI hash: 0x1265b10 ?Function1265b10@@YAPEAV?$shared_ptr@UItem1265b10@@@std@@PEAV12@0UItemLess1265b10@@@Z
#include "FreeFunction_1265b10.h"

#include <utility>

// guess: insertion sort of a range of shared pointers, ordered by the key field.
std::shared_ptr<Item1265b10>* Function1265b10(
    std::shared_ptr<Item1265b10>* a_first,
    std::shared_ptr<Item1265b10>* a_last,
    ItemLess1265b10 a_pred)
{
    using Ptr = std::shared_ptr<Item1265b10>;
    if (a_first != a_last) {
        for (Ptr* pNext = a_first; ++pNext != a_last;) {
            Ptr* pHole = pNext;
            Ptr val(std::move(*pNext));
            if (a_pred(val, *a_first)) {
                Ptr* pCur = pNext;
                Ptr* pDest = pNext + 1;
                while (pCur != a_first) {
                    *--pDest = std::move(*--pCur);
                }
                *a_first = std::move(val);
            } else {
                for (Ptr* pPrev = pHole;;) {
                    --pPrev;
                    if (!a_pred(val, *pPrev)) {
                        break;
                    }
                    *pHole = std::move(*pPrev);
                    pHole = pPrev;
                }
                *pHole = std::move(val);
            }
        }
    }
    return a_last;
}
