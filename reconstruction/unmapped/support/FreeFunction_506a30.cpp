// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x506a30 Function506a30
// CI hash: 0x506a30 ?Function506a30@@YAXPEAUQueuePool506a30@@PEAUDispatcher506a30@@PEAX@Z
#include "FreeFunction_506a30.h"

// guess: same code shape as exemplar 0x429e50 with other references, constants or member offsets; its role here is not established.
void Function506a30(QueuePool506a30* a_pool, Dispatcher506a30* a_dispatcher, void* a_arg3)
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

    QueueNode506a30* pList = nullptr;
    QueueNode506a30** ppTail = nullptr;
    QueueSlot506a30* pQueue = &a_pool->queues[uiSlot];
    if (pQueue->PopAll(pList, ppTail)) {
        QueueNode506a30* pMoreHead = nullptr;
        QueueNode506a30** ppMoreTail = nullptr;
        while (pQueue->PopAll(pMoreHead, ppMoreTail)) {
            *ppTail = pMoreHead;
            ppTail = ppMoreTail;
        }
        pQueue->Call429b70(&pList, a_arg3);
        QueueNode506a30* pNode = pList;
        while (pNode) {
            QueueNode506a30* pNext = pNode->pNext;
            pNode->pNext = nullptr;
            Dispatcher506a30::Call42e930(a_dispatcher->pObj, pNode);
            QueueSub506a30* pSub = a_dispatcher->pSub;
            if (pSub) {
                pSub->VFunc1();
            }
            ++a_dispatcher->uiCount;
            pNode = pNext;
        }
    }
}
