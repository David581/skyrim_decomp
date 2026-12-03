// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x50cec0 Function50cec0
// CI hash: 0x50cec0 ?Function50cec0@@YAXPEAUQueuePool50cec0@@PEAUDispatcher50cec0@@PEAX@Z
#include "FreeFunction_50cec0.h"

// guess: same code shape as exemplar 0x429e50 with other references, constants or member offsets; its role here is not established.
void Function50cec0(QueuePool50cec0* a_pool, Dispatcher50cec0* a_dispatcher, void* a_arg3)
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

    QueueNode50cec0* pList = nullptr;
    QueueNode50cec0** ppTail = nullptr;
    QueueSlot50cec0* pQueue = &a_pool->queues[uiSlot];
    if (pQueue->PopAll(pList, ppTail)) {
        QueueNode50cec0* pMoreHead = nullptr;
        QueueNode50cec0** ppMoreTail = nullptr;
        while (pQueue->PopAll(pMoreHead, ppMoreTail)) {
            *ppTail = pMoreHead;
            ppTail = ppMoreTail;
        }
        pQueue->Call429b70(&pList, a_arg3);
        QueueNode50cec0* pNode = pList;
        while (pNode) {
            QueueNode50cec0* pNext = pNode->pNext;
            pNode->pNext = nullptr;
            Dispatcher50cec0::Call42e930(a_dispatcher->pObj, pNode);
            QueueSub50cec0* pSub = a_dispatcher->pSub;
            if (pSub) {
                pSub->VFunc1();
            }
            ++a_dispatcher->uiCount;
            pNode = pNext;
        }
    }
}
