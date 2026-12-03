// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x5124a0 Function5124a0
// CI hash: 0x5124a0 ?Function5124a0@@YAXPEAUQueuePool5124a0@@PEAUDispatcher5124a0@@PEAX@Z
#include "FreeFunction_5124a0.h"

// guess: same code shape as exemplar 0x429e50 with other references, constants or member offsets; its role here is not established.
void Function5124a0(QueuePool5124a0* a_pool, Dispatcher5124a0* a_dispatcher, void* a_arg3)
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

    QueueNode5124a0* pList = nullptr;
    QueueNode5124a0** ppTail = nullptr;
    QueueSlot5124a0* pQueue = &a_pool->queues[uiSlot];
    if (pQueue->PopAll(pList, ppTail)) {
        QueueNode5124a0* pMoreHead = nullptr;
        QueueNode5124a0** ppMoreTail = nullptr;
        while (pQueue->PopAll(pMoreHead, ppMoreTail)) {
            *ppTail = pMoreHead;
            ppTail = ppMoreTail;
        }
        pQueue->Call429b70(&pList, a_arg3);
        QueueNode5124a0* pNode = pList;
        while (pNode) {
            QueueNode5124a0* pNext = pNode->pNext;
            pNode->pNext = nullptr;
            Dispatcher5124a0::Call42e930(a_dispatcher->pObj, pNode);
            QueueSub5124a0* pSub = a_dispatcher->pSub;
            if (pSub) {
                pSub->VFunc1();
            }
            ++a_dispatcher->uiCount;
            pNode = pNext;
        }
    }
}
