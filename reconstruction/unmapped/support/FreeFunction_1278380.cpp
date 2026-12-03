// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction of an MSVC standard library insertion sort instantiation from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x1265b10 (unmapped/support/FreeFunction_1265b10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1278380 Function1278380
// CI hash: 0x1278380 ?Function1278380@@YAPEAV?$shared_ptr@UItem1278380@@@std@@PEAV12@0UItemLess1278380@@@Z
#include "FreeFunction_1278380.h"
#include <utility>

// guess: same code shape as exemplar 0x1265b10 with other references, constants or member offsets; its role here is not established.
std::shared_ptr<Item1278380>* Function1278380(
    std::shared_ptr<Item1278380>* a_first,
    std::shared_ptr<Item1278380>* a_last,
    ItemLess1278380 a_pred)
{
    using Ptr = std::shared_ptr<Item1278380>;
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
