// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x245b00 Function245b00
// CI hash: 0x245b00 ?Function245b00@@YAXPEAUEntryDB245b00@@@Z
#include "FreeFunction_245b00.h"

// guess: drains queue slots in turn and updates the state bits of each handled node.
void Function245b00(EntryDB245b00* a_db)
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

        EntryDBNode245b00* pNode = nullptr;
        EntryDBQueue245b00* pQueue = &a_db->queues[uiSlot];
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
