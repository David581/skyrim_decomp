// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xbc5c60 Functionbc5c60
// CI hash: 0xbc5c60 ?Functionbc5c60@@YAXPEAUQueuePoolbc5c60@@PEAUDispatcherbc5c60@@PEAX@Z
#include "FreeFunction_bc5c60.h"

// guess: same code shape as exemplar 0x429e50 with other references, constants or member offsets; its role here is not established.
void Functionbc5c60(QueuePoolbc5c60* a_pool, Dispatcherbc5c60* a_dispatcher, void* a_arg3)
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

    QueueNodebc5c60* pList = nullptr;
    QueueNodebc5c60** ppTail = nullptr;
    QueueSlotbc5c60* pQueue = &a_pool->queues[uiSlot];
    if (pQueue->PopAll(pList, ppTail)) {
        QueueNodebc5c60* pMoreHead = nullptr;
        QueueNodebc5c60** ppMoreTail = nullptr;
        while (pQueue->PopAll(pMoreHead, ppMoreTail)) {
            *ppTail = pMoreHead;
            ppTail = ppMoreTail;
        }
        pQueue->Call429b70(&pList, a_arg3);
        QueueNodebc5c60* pNode = pList;
        while (pNode) {
            QueueNodebc5c60* pNext = pNode->pNext;
            pNode->pNext = nullptr;
            Dispatcherbc5c60::Call42e930(a_dispatcher->pObj, pNode);
            QueueSubbc5c60* pSub = a_dispatcher->pSub;
            if (pSub) {
                pSub->VFunc1();
            }
            ++a_dispatcher->uiCount;
            pNode = pNext;
        }
    }
}
