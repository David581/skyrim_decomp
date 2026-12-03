// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xfca1f0 Functionfca1f0
// CI hash: 0xfca1f0 ?Functionfca1f0@@YAXPEAUQueuePoolfca1f0@@PEAUDispatcherfca1f0@@PEAX@Z
#include "FreeFunction_fca1f0.h"

// guess: same code shape as exemplar 0x429e50 with other references, constants or member offsets; its role here is not established.
void Functionfca1f0(QueuePoolfca1f0* a_pool, Dispatcherfca1f0* a_dispatcher, void* a_arg3)
{
    std::uint32_t uiSlot;
    std::uint32_t uiNext;
    do {
        uiSlot = a_pool->uiIndex;
        uiNext = (uiSlot + 1) & 7;
    } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(  // several threads claim queue slots atomically
                 reinterpret_cast<volatile long*>(&a_pool->uiIndex),
                 static_cast<long>(uiNext),
                 static_cast<long>(uiSlot))) != uiSlot);

    QueueNodefca1f0* pList = nullptr;
    QueueNodefca1f0** ppTail = nullptr;
    QueueSlotfca1f0* pQueue = &a_pool->queues[uiSlot];
    if (pQueue->PopAll(pList, ppTail)) {
        QueueNodefca1f0* pMoreHead = nullptr;
        QueueNodefca1f0** ppMoreTail = nullptr;
        while (pQueue->PopAll(pMoreHead, ppMoreTail)) {
            *ppTail = pMoreHead;
            ppTail = ppMoreTail;
        }
        pQueue->Call429b70(&pList, a_arg3);
        QueueNodefca1f0* pNode = pList;
        while (pNode) {
            QueueNodefca1f0* pNext = pNode->pNext;
            pNode->pNext = nullptr;
            Dispatcherfca1f0::Call42e930(a_dispatcher->pObj, pNode);
            QueueSubfca1f0* pSub = a_dispatcher->pSub;
            if (pSub) {
                pSub->VFunc1();
            }
            ++a_dispatcher->uiCount;
            pNode = pNext;
        }
    }
}
