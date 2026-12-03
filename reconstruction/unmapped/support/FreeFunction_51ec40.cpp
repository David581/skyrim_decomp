// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x245b00 (unmapped/support/FreeFunction_245b00): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0x51ec40 Function51ec40
// CI hash: 0x51ec40 ?Function51ec40@@YAXPEAUEntryDB51ec40@@@Z
#include "FreeFunction_51ec40.h"

// guess: same code shape as exemplar 0x245b00 with other references, constants or member offsets; its role here is not established.
void Function51ec40(EntryDB51ec40* a_db)
{
    for (std::size_t uiTries = 8; uiTries != 0; --uiTries) {
        std::uint32_t uiSlot;
        std::uint32_t uiNext;
        do {
            uiSlot = a_db->uiIndex;
            uiNext = (uiSlot + 1) & 7;
        } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(  // several threads claim queue slots atomically
                     reinterpret_cast<volatile long*>(&a_db->uiIndex),
                     static_cast<long>(uiNext),
                     static_cast<long>(uiSlot))) != uiSlot);

        EntryDBNode51ec40* pNode = nullptr;
        EntryDBQueue51ec40* pQueue = &a_db->queues[uiSlot];
        while (pQueue->PopFront(pNode)) {
            void* pData = pNode->pData;
            pNode->pData = nullptr;
            a_db->sink.Call245d60(pData);
            long uiExpected;
            long uiOld = pNode->uiFlags;
            do {
                uiExpected = uiOld;
                long uiNew = (uiOld & 0x7FFFFFF) | 0x50000000;
                uiOld = _InterlockedCompareExchange(&pNode->uiFlags, uiNew, uiExpected);  // the state bits are shared between threads
            } while (uiOld != uiExpected);
        }
    }
}
