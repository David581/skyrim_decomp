// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x429fd0 Function429fd0
// CI hash: 0x429fd0 ?Function429fd0@@YAXPEAUQueuePool429fd0@@PEAUDispatcher429fd0@@PEAX@Z
#include "FreeFunction_429fd0.h"

// guess: same code shape as exemplar 0x429e50 with other references, constants or member offsets; its role here is not established.
void Function429fd0(QueuePool429fd0* a_pool, Dispatcher429fd0* a_dispatcher, void* a_arg3)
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

    QueueNode429fd0* pList = nullptr;
    QueueNode429fd0** ppTail = nullptr;
    QueueSlot429fd0* pQueue = &a_pool->queues[uiSlot];
    if (pQueue->PopAll(pList, ppTail)) {
        QueueNode429fd0* pMoreHead = nullptr;
        QueueNode429fd0** ppMoreTail = nullptr;
        while (pQueue->PopAll(pMoreHead, ppMoreTail)) {
            *ppTail = pMoreHead;
            ppTail = ppMoreTail;
        }
        pQueue->Call429b70(&pList, a_arg3);
        QueueNode429fd0* pNode = pList;
        while (pNode) {
            QueueNode429fd0* pNext = pNode->pNext;
            pNode->pNext = nullptr;
            Dispatcher429fd0::Call42e930(a_dispatcher->pObj, pNode);
            QueueSub429fd0* pSub = a_dispatcher->pSub;
            if (pSub) {
                pSub->VFunc1();
            }
            ++a_dispatcher->uiCount;
            pNode = pNext;
        }
    }
}
