// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xfd6d70 Functionfd6d70
// CI hash: 0xfd6d70 ?Functionfd6d70@@YAXPEAUQueuePoolfd6d70@@PEAUDispatcherfd6d70@@PEAX@Z
#include "FreeFunction_fd6d70.h"

// guess: same code shape as exemplar 0x429e50 with other references, constants or member offsets; its role here is not established.
void Functionfd6d70(QueuePoolfd6d70* a_pool, Dispatcherfd6d70* a_dispatcher, void* a_arg3)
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

    QueueNodefd6d70* pList = nullptr;
    QueueNodefd6d70** ppTail = nullptr;
    QueueSlotfd6d70* pQueue = &a_pool->queues[uiSlot];
    if (pQueue->PopAll(pList, ppTail)) {
        QueueNodefd6d70* pMoreHead = nullptr;
        QueueNodefd6d70** ppMoreTail = nullptr;
        while (pQueue->PopAll(pMoreHead, ppMoreTail)) {
            *ppTail = pMoreHead;
            ppTail = ppMoreTail;
        }
        pQueue->Call429b70(&pList, a_arg3);
        QueueNodefd6d70* pNode = pList;
        while (pNode) {
            QueueNodefd6d70* pNext = pNode->pNext;
            pNode->pNext = nullptr;
            Dispatcherfd6d70::Call42e930(a_dispatcher->pObj, pNode);
            QueueSubfd6d70* pSub = a_dispatcher->pSub;
            if (pSub) {
                pSub->VFunc1();
            }
            ++a_dispatcher->uiCount;
            pNode = pNext;
        }
    }
}
